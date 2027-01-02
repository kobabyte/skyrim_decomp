// Source exposure: mixed (community declarations through the included headers, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x10317f0 DirectX::GenerateMipMaps_10317f0
// Adapted bodies: none.
#include "FreeFunction_10317f0.h"

#include "FreeFunction_1020650.h"

namespace DirectX
{
// Computes the subimage index for the given mip level, array item, and slice.
static inline std::size_t ComputeIndex(const TexMetadata& metadata, std::size_t mip, std::size_t item, std::size_t slice)
{
    return Function1020650(reinterpret_cast<const Layout_1020650*>(&metadata), mip, item, slice);
}

// Generates a 1D or 2D mipmap chain for each array item in srcImages, converting through RGBA32F when WIC does not natively support the format.
HRESULT GenerateMipMaps_10317f0(const Image* srcImages, std::size_t nimages, const TexMetadata& metadata,
    std::uint32_t filter, std::size_t levels, ScratchImage& mipChain)
{
    if (!srcImages || !nimages) {
        return E_INVALIDARG;
    }

    const DXGI_FORMAT format = metadata.format;
    if (!IsValid(format)) {
        return E_INVALIDARG;
    }

    if (metadata.dimension == TEX_DIMENSION_TEXTURE3D || IsCompressed(format)) {
        return HRESULT_FROM_WIN32(ERROR_NOT_SUPPORTED);
    }

    if (!_CalculateMipLevels(metadata.width, metadata.height, levels)) {
        return E_INVALIDARG;
    }

    switch (filter & 0xF00000u) {
    case TEX_FILTER_DEFAULT:
    case TEX_FILTER_POINT:
    case TEX_FILTER_LINEAR:
    case TEX_FILTER_CUBIC:
    case TEX_FILTER_FANT:
        break;
    default:
        return HRESULT_FROM_WIN32(ERROR_NOT_SUPPORTED);
    }

    WICPixelFormatGUID pfGUID;
    if (_DXGIToWIC(format, pfGUID)) {
        const std::size_t mipLevels = levels;
        TexMetadata mdata2 = metadata;
        mdata2.mipLevels = mipLevels;
        HRESULT hr = mipChain.Initialize(mdata2);
        if (hr < 0) {
            return hr;
        }

        for (std::size_t item = 0; item < metadata.arraySize; ++item) {
            std::size_t index = ComputeIndex(metadata, 0, item, 0);
            if (index >= nimages) {
                mipChain.Release();
                return E_FAIL;
            }

            const Image& img = srcImages[index];
            hr = _GenerateMipMapsUsingWIC(img, filter, mipLevels, pfGUID, mipChain, item);
            if (hr < 0) {
                mipChain.Release();
                return hr;
            }
        }

        return S_OK;
    } else {
        TexMetadata mdata2 = metadata;
        mdata2.mipLevels = levels;
        mdata2.format = DXGI_FORMAT_R32G32B32A32_FLOAT;

        ScratchImage tchain;
        HRESULT hr = tchain.Initialize(mdata2);
        if (hr < 0) {
            return hr;
        }

        for (std::size_t item = 0; item < metadata.arraySize; ++item) {
            std::size_t index = ComputeIndex(metadata, 0, item, 0);
            if (index >= nimages) {
                return E_FAIL;
            }

            const Image& img = srcImages[index];
            ScratchImage timg;
            hr = _ConvertToR32G32B32A32(img, timg);
            if (hr < 0) {
                return hr;
            }

            const Image* fimg = timg.GetImage(0, 0, 0);
            if (!fimg) {
                return E_POINTER;
            }

            hr = _GenerateMipMapsUsingWIC(*fimg, filter, levels, GUID_WICPixelFormat128bppRGBAFloat, tchain, item);
            if (hr < 0) {
                return hr;
            }
        }

        return _ConvertFromR32G32B32A32(tchain.GetImages(), tchain.GetImageCount(), tchain.GetMetadata(), metadata.format, mipChain);
    }
}
}  // namespace DirectX

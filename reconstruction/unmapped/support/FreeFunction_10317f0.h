// Source exposure: mixed (community declarations through the included headers, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GenerateMipMaps_10317f0, _CalculateMipLevels: GUESS(low)
// DirectX, Image, TexMetadata, ScratchImage, GUID, WICPixelFormatGUID, DXGI_FORMAT, DXGI_FORMAT_R32G32B32A32_FLOAT, TEX_DIMENSION_TEXTURE3D, TEX_FILTER_DEFAULT, TEX_FILTER_POINT, TEX_FILTER_LINEAR, TEX_FILTER_CUBIC, TEX_FILTER_FANT, IsValid, IsCompressed, _DXGIToWIC, _ConvertToR32G32B32A32, _ConvertFromR32G32B32A32, _GenerateMipMapsUsingWIC, GUID_WICPixelFormat128bppRGBAFloat, HRESULT, S_OK, E_FAIL, E_POINTER, E_INVALIDARG, ERROR_NOT_SUPPORTED, HRESULT_FROM_WIN32: from unmapped/support/FreeFunction_10336c0.h, unmapped/support/FreeFunction_1026f80.h, unmapped/support/TexMetadata.h, and unmapped/support/ID3D11Device.h, labelled there
// Function1020650, Layout_1020650: from unmapped/support/FreeFunction_1020650.h (included by the .cpp), labelled there
// srcImages, nimages, metadata, filter, levels, mipChain, width, height, mipLevels, ComputeIndex, mip, item, slice: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_10336c0.h"

namespace DirectX
{
// Computes and validates the mipmap count for a 2D texture of the given dimensions.
bool _CalculateMipLevels(std::size_t width, std::size_t height, std::size_t& mipLevels) noexcept;  // external: 0x10321a0

// Generates a 1D or 2D mipmap chain for an array of source images using WIC scaling.
HRESULT GenerateMipMaps_10317f0(const Image* srcImages, std::size_t nimages, const TexMetadata& metadata,
    std::uint32_t filter, std::size_t levels, ScratchImage& mipChain);  // compared: 0x10317f0
}  // namespace DirectX

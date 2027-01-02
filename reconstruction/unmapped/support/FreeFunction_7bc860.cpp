// Source exposure: mixed (community declarations; the pinned image listing; sibling names through the included array and smart pointer headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7bc860 Function7bc860
// Adapted bodies: none
#include "FreeFunction_7bc860.h"

// Stores the clamped index for an inactive list or after a successful use check.
static inline bool SelectIndex(PatrolData_7bc860* a_self, std::int32_t a_index, bool a_use)
{
    const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_7bc860>> actorPtr(a_self->actorHandle);
    const std::int32_t clamped = a_self->ClampIndex(a_index);
    if (a_self->handles.QSize() == 0 || !a_self->flag34) {
        a_self->currentIndex = clamped;
        return true;
    }
    bool result = true;
    if (a_use) {
        BSPointerHandle<TESObjectREFR_7bc860>& handle = a_self->handles[clamped];
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_7bc860>> marker(handle);
        ExtraDataList_7bc860* const extraList = marker ? marker->GetExtraList() : nullptr;
        if (extraList) {
            if (extraList->Function16e240(actorPtr.get())) {
                a_self->Function7bcda0();
                extraList->Function16e140(actorPtr.get());
                a_self->currentIndex = clamped;
            } else {
                result = false;
            }
        }
    }
    return result;
}

// Revalidates marker handles, resolves the actor handle, clamps the index, and updates the active marker extra data.
void Function7bc860(PatrolData_7bc860* a_self, Loader_7bc860* a_loader)
{
    std::uint32_t count = a_self->handles.QSize();
    for (std::uint32_t i = 0; i < count; ++i) {
        BSPointerHandle<TESObjectREFR_7bc860>& item = a_self->handles[i];
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_7bc860>> ref(item);
        if (ref) {
            ref->Function2e4920(true);
        } else {
            a_self->currentIndex = a_self->currentIndex ? a_self->currentIndex - 1 : 0;
            RemoveUnordered(a_self->handles, i, 1);
            --i;
            --count;
        }
    }

    Actor_7bc860* actor = a_loader->formData->actorHolder.GetActor637520();
    a_self->actorHandle = MakeActorHandle(actor);

    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_7bc860>> actorAsRef(
        BSPointerHandle<TESObjectREFR_7bc860>(a_self->actorHandle.handle));

    SelectIndex(a_self, a_self->currentIndex, false);

    if (a_self->handles.QSize() != 0 && a_self->flag34) {
        BSPointerHandle<TESObjectREFR_7bc860> markerHandle(a_self->handles[a_self->currentIndex]);
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_7bc860>> markerRef(markerHandle);
        if (markerRef) {
            ExtraDataList_7bc860* const extraList = markerRef->GetExtraList();
            if (extraList) {
                BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_7bc860>> actorRef2(
                    BSPointerHandle<TESObjectREFR_7bc860>(a_self->actorHandle.handle));
                extraList->Function16e140(actorRef2.get());
            }
        }
    }
}

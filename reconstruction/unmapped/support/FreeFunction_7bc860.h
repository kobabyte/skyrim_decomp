// Source exposure: mixed (community declarations; the pinned image listing; sibling names through the included array and smart pointer headers).
// Code origin: original reconstruction from the pinned image listing; the array and handle smart pointer come from shared headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function7bc860, Form_7bc860, Slot00, ExtraDataList_7bc860, TESObjectREFR_7bc860, GetExtraList, Actor_7bc860, ActorHolder_7bc860, FormData_7bc860, Loader_7bc860, PatrolData_7bc860, Function2e4920, Function16e240, Function16e140, Function7bcda0, CreateActorHandle17e4b0, MakeActorHandle, GetActor637520, ClampIndex, SelectIndex, unk00, unk08, unk14, unk30, unk35, extraList70, actorHolder, formData, actorHandle, handles, flag34, currentIndex, a_self, a_loader, a_flag, a_ref, a_actor, a_index, a_use, count, i, item, ref, actor, handle, actorAsRef, actorPtr, lastIndex, maxIndex, clamped, result, marker, markerHandle, markerRef, extraList, actorRef2: STANDIN GUESS(low)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSTArray, BSTArrayHeapAllocator, RemoveUnordered, g_nullHandle219e55c: from skyrim/ai/BSPointerHandleManagerInterface.h, labelled there
#pragma once

#include "../../skyrim/ai/BSPointerHandleManagerInterface.h"

#include <cstddef>
#include <cstdint>

class TESObjectREFR_7bc860;

// Base form layout with a virtual table and unknown header fields.
struct Form_7bc860
{
    virtual void Slot00();

    std::uint8_t unk08[0x18];  // 08
};

// Extra data container embedded inside a placed reference.
struct ExtraDataList_7bc860
{
    std::uint64_t unk00;  // 00

    bool Function16e240(const TESObjectREFR_7bc860* a_ref) const;  // callee at 0x16e240
    void Function16e140(TESObjectREFR_7bc860* a_ref);              // callee at 0x16e140
};

// Placed reference layout with reference counting and embedded extra data.
class TESObjectREFR_7bc860 : public Form_7bc860, public BSHandleRefObject
{
public:
    void Function2e4920(bool a_flag);  // callee at 0x2e4920

    // Returns a pointer to the embedded extra data list.
    ExtraDataList_7bc860* GetExtraList() { return &extraList70; }

    std::uint8_t         unk30[0x40];  // 30
    ExtraDataList_7bc860 extraList70;  // 70
};
static_assert(offsetof(TESObjectREFR_7bc860, extraList70) == 0x70, "TESObjectREFR_7bc860::extraList70 offset");

// Actor reference derived from placed reference.
class Actor_7bc860 : public TESObjectREFR_7bc860
{
};

// Subobject that resolves the loaded actor pointer.
struct ActorHolder_7bc860
{
    Actor_7bc860* GetActor637520();  // callee at 0x637520
};

// Saved form data holding the actor resolver subobject.
struct FormData_7bc860
{
    std::uint8_t     unk00[0x28];   // 00
    ActorHolder_7bc860 actorHolder; // 28
};
static_assert(offsetof(FormData_7bc860, actorHolder) == 0x28, "FormData_7bc860::actorHolder offset");

// Wrapper passing the form data pointer into the post-load step.
struct Loader_7bc860
{
    FormData_7bc860* formData;  // 00
};

// Creates a handle for an actor reference.
BSPointerHandle<Actor_7bc860> CreateActorHandle17e4b0(Actor_7bc860* a_actor);  // callee at 0x17e4b0

// Returns the actor's handle, or the null handle when its reference count is zero.
inline BSPointerHandle<Actor_7bc860> MakeActorHandle(Actor_7bc860* a_actor)
{
    if (a_actor && (a_actor->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return BSPointerHandle<Actor_7bc860>();
    }
    return CreateActorHandle17e4b0(a_actor);
}

// State holding the actor handle, marker handles, loop flag, and current marker index.
struct PatrolData_7bc860
{
    void Function7bcda0();  // callee at 0x7bcda0

    // Clamps the index into the current range of the handle array.
    std::int32_t ClampIndex(std::int32_t a_index) const
    {
        const std::int32_t lastIndex = static_cast<std::int32_t>(handles.QSize()) - 1;
        const std::int32_t maxIndex = lastIndex > 0 ? lastIndex : 0;
        if (a_index > maxIndex) {
            return maxIndex;
        }
        return a_index < 0 ? 0 : a_index;
    }

    std::uint8_t                                                   unk00[0x10];   // 00
    BSPointerHandle<Actor_7bc860>                                  actorHandle;   // 10
    std::uint32_t                                                  unk14;         // 14
    BSTArray<BSPointerHandle<TESObjectREFR_7bc860>, BSTArrayHeapAllocator> handles;  // 18
    std::uint32_t                                                  unk30;         // 30
    bool                                                           flag34;        // 34
    std::uint8_t                                                   unk35[0x03];   // 35
    std::int32_t                                                   currentIndex;  // 38
};
static_assert(offsetof(PatrolData_7bc860, actorHandle) == 0x10, "PatrolData_7bc860::actorHandle offset");
static_assert(offsetof(PatrolData_7bc860, handles) == 0x18, "PatrolData_7bc860::handles offset");
static_assert(offsetof(PatrolData_7bc860, flag34) == 0x34, "PatrolData_7bc860::flag34 offset");
static_assert(offsetof(PatrolData_7bc860, currentIndex) == 0x38, "PatrolData_7bc860::currentIndex offset");

// Revalidates marker handles, resolves the actor handle, clamps the index, and updates the active marker extra data.
void Function7bc860(PatrolData_7bc860* a_self, Loader_7bc860* a_loader);  // compared: 0x7bc860

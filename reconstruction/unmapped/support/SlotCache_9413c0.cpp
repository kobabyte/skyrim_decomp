// Source exposure: mixed (community declarations, sibling names and 2013 map names through bscore/BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the dynamic array comes from bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9413c0 SlotCache_9413c0::SlotCache_9413c0
// Adapted bodies: none
#include "SlotCache_9413c0.h"

// Rounds a non-negative float up when its fractional part is at least 0.5.
static inline float RoundHalfUp(float a_value)
{
    const std::int32_t trunc = static_cast<std::int32_t>(a_value);
    return static_cast<float>(trunc + (a_value - static_cast<float>(trunc) >= 0.5f ? 1 : 0));
}

// Populates both slot arrays and value counts from the player's currently equipped items.
SlotCache_9413c0::SlotCache_9413c0()
{
    primarySlots.SetSize(0x20);
    secondarySlots.SetSize(0x20);

    for (std::uint32_t i = 0; i < 0x20; ++i) {
        BipedSlot_9413c0* const slot = g_player3230778->VFunc7E(false)->data00->GetSlot(static_cast<std::int32_t>(i));
        if (slot && slot->item00 && slot->item00->formType1A == 0x1A) {
            InventoryEntry_9413c0* const entry =
                g_player3230778->extraList70.Function164c20()->Function236bb0(static_cast<std::int32_t>(i), nullptr, nullptr, false);
            const bool worn = entry && entry->Function228d30();

            primarySlots[i].rating = (entry && worn) ? RoundHalfUp(g_player3230778->Function739610(entry)) : 0.0f;
            primarySlots[i].form = slot->item00;
            values30[i] = entry ? entry->Function2289c0() : 0;

            secondarySlots[i].rating =
                (entry && entry->object00 && worn) ? RoundHalfUp(entry->object00->Function41dda0()) : 0.0f;
            secondarySlots[i].form = slot->item00;

            if (entry) {
                delete entry;
            }
        } else {
            primarySlots[i].rating = 0.0f;
            primarySlots[i].form = nullptr;
            secondarySlots[i].rating = 0.0f;
            secondarySlots[i].form = nullptr;
            values30[i] = 0;
        }
    }
}

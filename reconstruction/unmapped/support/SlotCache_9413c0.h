// Source exposure: mixed (community declarations, sibling names and 2013 map names through bscore/BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the dynamic array comes from bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SlotCache_9413c0, SlotEntry_9413c0, Form_9413c0, BipedSlot_9413c0, BipedData_9413c0, BipedHolder_9413c0, InventoryEntry_9413c0, InventoryChanges_9413c0, ExtraList_9413c0, Player_9413c0, g_player3230778, Function41dda0, Function228d30, Function2289c0, Function236bb0, Function164c20, Function739610, RoundHalfUp, VFunc00, VFunc01 to VFunc7D, VFunc7E, GetSlot, rating, unk00, unk04, unk08, unk10, form, formType1A, item00, slots, data00, object00, extraList70, primarySlots, secondarySlots, values30, a_slot, a_arg2, a_arg3, a_flag, a_entry, a_value, i, slot, entry, worn, trunc: STANDIN GUESS(low)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>

// Form header carrying the form type byte and a scalar query method.
struct Form_9413c0
{
    float Function41dda0();  // callee at 0x41dda0

    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType1A;   // 1A
};
static_assert(offsetof(Form_9413c0, formType1A) == 0x1A, "Form_9413c0::formType1A offset");

// Cached rating and form pointer for one equipment slot.
struct SlotEntry_9413c0
{
    float        rating;  // 00
    std::uint32_t unk04;  // 04
    Form_9413c0* form;    // 08
};
static_assert(sizeof(SlotEntry_9413c0) == 0x10, "SlotEntry_9413c0 size");

// Single slot record inside the actor's biped data array.
struct BipedSlot_9413c0
{
    Form_9413c0* item00;      // 00
    std::uint8_t unk08[0x70]; // 08
};
static_assert(sizeof(BipedSlot_9413c0) == 0x78, "BipedSlot_9413c0 size");

// Biped data containing 32 equipment slot records starting at offset 0x10.
struct BipedData_9413c0
{
    // Returns a pointer to the slot record at a_slot.
    BipedSlot_9413c0* GetSlot(std::int32_t a_slot) { return &slots[a_slot]; }

    std::uint8_t     unk00[0x10];  // 00
    BipedSlot_9413c0 slots[0x20];  // 10
};
static_assert(offsetof(BipedData_9413c0, slots) == 0x10, "BipedData_9413c0::slots offset");

// Wrapper holding a pointer to the biped data.
struct BipedHolder_9413c0
{
    BipedData_9413c0* data00;  // 00
};

// Heap-allocated inventory entry returned for a queried slot.
struct InventoryEntry_9413c0
{
    ~InventoryEntry_9413c0();  // callee at 0x228110

    bool         Function228d30();  // callee at 0x228d30
    std::int32_t Function2289c0();  // callee at 0x2289c0

    Form_9413c0*  object00;  // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
};
static_assert(sizeof(InventoryEntry_9413c0) == 0x18, "InventoryEntry_9413c0 size");

// Inventory changes object queried by slot index.
struct InventoryChanges_9413c0
{
    InventoryEntry_9413c0* Function236bb0(std::int32_t a_slot, void* a_arg2, void* a_arg3, bool a_flag);  // callee at 0x236bb0
};

// Embedded extra data list providing access to inventory changes.
struct ExtraList_9413c0
{
    InventoryChanges_9413c0* Function164c20();  // callee at 0x164c20

    std::uint64_t unk00;  // 00
};

// Player object with virtual slot 0x7E (0x3F0) and embedded extra data at 0x70.
struct Player_9413c0
{
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void VFunc25();
    virtual void VFunc26();
    virtual void VFunc27();
    virtual void VFunc28();
    virtual void VFunc29();
    virtual void VFunc2A();
    virtual void VFunc2B();
    virtual void VFunc2C();
    virtual void VFunc2D();
    virtual void VFunc2E();
    virtual void VFunc2F();
    virtual void VFunc30();
    virtual void VFunc31();
    virtual void VFunc32();
    virtual void VFunc33();
    virtual void VFunc34();
    virtual void VFunc35();
    virtual void VFunc36();
    virtual void VFunc37();
    virtual void VFunc38();
    virtual void VFunc39();
    virtual void VFunc3A();
    virtual void VFunc3B();
    virtual void VFunc3C();
    virtual void VFunc3D();
    virtual void VFunc3E();
    virtual void VFunc3F();
    virtual void VFunc40();
    virtual void VFunc41();
    virtual void VFunc42();
    virtual void VFunc43();
    virtual void VFunc44();
    virtual void VFunc45();
    virtual void VFunc46();
    virtual void VFunc47();
    virtual void VFunc48();
    virtual void VFunc49();
    virtual void VFunc4A();
    virtual void VFunc4B();
    virtual void VFunc4C();
    virtual void VFunc4D();
    virtual void VFunc4E();
    virtual void VFunc4F();
    virtual void VFunc50();
    virtual void VFunc51();
    virtual void VFunc52();
    virtual void VFunc53();
    virtual void VFunc54();
    virtual void VFunc55();
    virtual void VFunc56();
    virtual void VFunc57();
    virtual void VFunc58();
    virtual void VFunc59();
    virtual void VFunc5A();
    virtual void VFunc5B();
    virtual void VFunc5C();
    virtual void VFunc5D();
    virtual void VFunc5E();
    virtual void VFunc5F();
    virtual void VFunc60();
    virtual void VFunc61();
    virtual void VFunc62();
    virtual void VFunc63();
    virtual void VFunc64();
    virtual void VFunc65();
    virtual void VFunc66();
    virtual void VFunc67();
    virtual void VFunc68();
    virtual void VFunc69();
    virtual void VFunc6A();
    virtual void VFunc6B();
    virtual void VFunc6C();
    virtual void VFunc6D();
    virtual void VFunc6E();
    virtual void VFunc6F();
    virtual void VFunc70();
    virtual void VFunc71();
    virtual void VFunc72();
    virtual void VFunc73();
    virtual void VFunc74();
    virtual void VFunc75();
    virtual void VFunc76();
    virtual void VFunc77();
    virtual void VFunc78();
    virtual void VFunc79();
    virtual void VFunc7A();
    virtual void VFunc7B();
    virtual void VFunc7C();
    virtual void VFunc7D();
    virtual BipedHolder_9413c0* VFunc7E(bool a_flag);  // slot 0x7E (0x3F0)

    float Function739610(InventoryEntry_9413c0* a_entry);  // callee at 0x739610

    std::uint8_t    unk08[0x68];  // 08
    ExtraList_9413c0 extraList70; // 70
};
static_assert(offsetof(Player_9413c0, extraList70) == 0x70, "Player_9413c0::extraList70 offset");

extern Player_9413c0* g_player3230778;  // data: 0x3230778

// Snapshot of the player's 32 equipment slots with rounded ratings and item values.
class SlotCache_9413c0
{
public:
    // Populates both slot arrays and value counts from the player's currently equipped items.
    SlotCache_9413c0();  // compared: 0x9413c0

    BSTArray<SlotEntry_9413c0, BSTArrayHeapAllocator> primarySlots;    // 00
    BSTArray<SlotEntry_9413c0, BSTArrayHeapAllocator> secondarySlots;  // 18
    std::int32_t                                      values30[0x20];  // 30
};
static_assert(offsetof(SlotCache_9413c0, secondarySlots) == 0x18, "SlotCache_9413c0::secondarySlots offset");
static_assert(offsetof(SlotCache_9413c0, values30) == 0x30, "SlotCache_9413c0::values30 offset");

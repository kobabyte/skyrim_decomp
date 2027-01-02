// Source exposure: mixed (community declarations, sibling names and pinned-image handle lookup through skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; handle lookup types from skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function7bda30, Pos_7bda30, WorldSpace_7bda30, Cell_7bda30, BaseForm_7bda30, ExtraList_7bda30, FormBase_7bda30, Ref_7bda30, Package_7bda30, Actor_7bda30, Self_7bda30, g_markerBase31df270, g_markerBase31df268, g_minLocationRadius20a0280, g_currentTimeMs_3275610, Function41dae0, VFuncBase00, GetWorldSpace2f3e00, GetBoundRadius2eeba0, GetExtraList, AsActor, GetExtraA167450, GetExtraTime16d980, GetCurrentPackage6a15c0, Function679c80, VFunc00, VFunc01 to VFuncF7, VFunc3B, VFuncF8, x, y, z, unk00, unk08, unk10, unk18, unk1B, unk30, unk48, unk68, unk78, flags40, formType1A, baseObject40, pos54, parentCell60, extraList70, flagsC8, unk0C, handle14, expiryTime20, a_self, a_actor, a_radius, a_flag, a_flag2, a_pos, a_val, a_mode, ref, pkg, refWorld, refCell, actorWorld, actorCell, pos, absRadius, flag, refAsActor, extra, type, extraList, extraTime, val: STANDIN GUESS(low)
// BSHandleRefObject, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

struct Actor_7bda30;

// Three-component position vector.
struct Pos_7bda30
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Opaque worldspace handle returned by placed references.
struct WorldSpace_7bda30;

// Cell header holding interior/exterior flag bits.
struct Cell_7bda30
{
    std::uint8_t unk00[0x40];  // 00
    std::uint8_t flags40;      // 40
};
static_assert(offsetof(Cell_7bda30, flags40) == 0x40, "Cell_7bda30::flags40 offset");

// Base form header carrying the form type byte.
struct BaseForm_7bda30
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType1A;   // 1A
};
static_assert(offsetof(BaseForm_7bda30, formType1A) == 0x1A, "BaseForm_7bda30::formType1A offset");

// Extra data list embedded in a placed reference.
struct ExtraList_7bda30
{
    std::uint64_t unk00;  // 00

    void*  GetExtraA167450(bool a_flag);  // callee at 0x167450
    float* GetExtraTime16d980();          // callee at 0x16d980
};

// Base form with a virtual table and form type byte.
struct FormBase_7bda30
{
    virtual void VFuncBase00();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType1A;   // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(sizeof(FormBase_7bda30) == 0x20, "FormBase_7bda30 size");
static_assert(offsetof(FormBase_7bda30, formType1A) == 0x1A, "FormBase_7bda30::formType1A offset");

// Placed reference with base object, position, parent cell, and extra data.
struct Ref_7bda30 : FormBase_7bda30, BSHandleRefObject
{
    WorldSpace_7bda30* GetWorldSpace2f3e00();   // callee at 0x2f3e00
    float              GetBoundRadius2eeba0();  // callee at 0x2eeba0

    // Returns a pointer to the embedded extra data list.
    ExtraList_7bda30* GetExtraList() { return &extraList70; }

    // Returns this reference as an actor when its form type is actor.
    Actor_7bda30* AsActor() { return formType1A == 0x3E ? reinterpret_cast<Actor_7bda30*>(this) : nullptr; }

    std::uint8_t     unk30[0x10];   // 30
    BaseForm_7bda30* baseObject40;  // 40
    std::uint8_t     unk48[0x0C];   // 48
    Pos_7bda30       pos54;         // 54
    Cell_7bda30*     parentCell60;  // 60
    std::uint8_t     unk68[0x08];   // 68
    ExtraList_7bda30 extraList70;   // 70
};
static_assert(offsetof(Ref_7bda30, baseObject40) == 0x40, "Ref_7bda30::baseObject40 offset");
static_assert(offsetof(Ref_7bda30, pos54) == 0x54, "Ref_7bda30::pos54 offset");
static_assert(offsetof(Ref_7bda30, parentCell60) == 0x60, "Ref_7bda30::parentCell60 offset");
static_assert(offsetof(Ref_7bda30, extraList70) == 0x70, "Ref_7bda30::extraList70 offset");

// Package object with virtual slot 0x3B at offset 0x1D8.
struct Package_7bda30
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
    virtual bool VFunc3B(Actor_7bda30* a_actor, bool a_flag, float a_radius, bool a_flag2);  // slot 0x3B (0x1D8)
};

// Actor reference with virtual slot 0xF8 at offset 0x7C0 and state flags at 0xC8.
struct Actor_7bda30 : Ref_7bda30
{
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
    virtual void VFunc7E();
    virtual void VFunc7F();
    virtual void VFunc80();
    virtual void VFunc81();
    virtual void VFunc82();
    virtual void VFunc83();
    virtual void VFunc84();
    virtual void VFunc85();
    virtual void VFunc86();
    virtual void VFunc87();
    virtual void VFunc88();
    virtual void VFunc89();
    virtual void VFunc8A();
    virtual void VFunc8B();
    virtual void VFunc8C();
    virtual void VFunc8D();
    virtual void VFunc8E();
    virtual void VFunc8F();
    virtual void VFunc90();
    virtual void VFunc91();
    virtual void VFunc92();
    virtual void VFunc93();
    virtual void VFunc94();
    virtual void VFunc95();
    virtual void VFunc96();
    virtual void VFunc97();
    virtual void VFunc98();
    virtual void VFunc99();
    virtual void VFunc9A();
    virtual void VFunc9B();
    virtual void VFunc9C();
    virtual void VFunc9D();
    virtual void VFunc9E();
    virtual void VFunc9F();
    virtual void VFuncA0();
    virtual void VFuncA1();
    virtual void VFuncA2();
    virtual void VFuncA3();
    virtual void VFuncA4();
    virtual void VFuncA5();
    virtual void VFuncA6();
    virtual void VFuncA7();
    virtual void VFuncA8();
    virtual void VFuncA9();
    virtual void VFuncAA();
    virtual void VFuncAB();
    virtual void VFuncAC();
    virtual void VFuncAD();
    virtual void VFuncAE();
    virtual void VFuncAF();
    virtual void VFuncB0();
    virtual void VFuncB1();
    virtual void VFuncB2();
    virtual void VFuncB3();
    virtual void VFuncB4();
    virtual void VFuncB5();
    virtual void VFuncB6();
    virtual void VFuncB7();
    virtual void VFuncB8();
    virtual void VFuncB9();
    virtual void VFuncBA();
    virtual void VFuncBB();
    virtual void VFuncBC();
    virtual void VFuncBD();
    virtual void VFuncBE();
    virtual void VFuncBF();
    virtual void VFuncC0();
    virtual void VFuncC1();
    virtual void VFuncC2();
    virtual void VFuncC3();
    virtual void VFuncC4();
    virtual void VFuncC5();
    virtual void VFuncC6();
    virtual void VFuncC7();
    virtual void VFuncC8();
    virtual void VFuncC9();
    virtual void VFuncCA();
    virtual void VFuncCB();
    virtual void VFuncCC();
    virtual void VFuncCD();
    virtual void VFuncCE();
    virtual void VFuncCF();
    virtual void VFuncD0();
    virtual void VFuncD1();
    virtual void VFuncD2();
    virtual void VFuncD3();
    virtual void VFuncD4();
    virtual void VFuncD5();
    virtual void VFuncD6();
    virtual void VFuncD7();
    virtual void VFuncD8();
    virtual void VFuncD9();
    virtual void VFuncDA();
    virtual void VFuncDB();
    virtual void VFuncDC();
    virtual void VFuncDD();
    virtual void VFuncDE();
    virtual void VFuncDF();
    virtual void VFuncE0();
    virtual void VFuncE1();
    virtual void VFuncE2();
    virtual void VFuncE3();
    virtual void VFuncE4();
    virtual void VFuncE5();
    virtual void VFuncE6();
    virtual void VFuncE7();
    virtual void VFuncE8();
    virtual void VFuncE9();
    virtual void VFuncEA();
    virtual void VFuncEB();
    virtual void VFuncEC();
    virtual void VFuncED();
    virtual void VFuncEE();
    virtual void VFuncEF();
    virtual void VFuncF0();
    virtual void VFuncF1();
    virtual void VFuncF2();
    virtual void VFuncF3();
    virtual void VFuncF4();
    virtual void VFuncF5();
    virtual void VFuncF6();
    virtual void VFuncF7();
    virtual bool VFuncF8(const Pos_7bda30* a_pos, float a_radius, bool a_flag, bool a_flag2);  // slot 0xF8 (0x7C0)

    Package_7bda30* GetCurrentPackage6a15c0();  // callee at 0x6a15c0
    std::int32_t    Function679c80();           // callee at 0x679c80

    std::uint8_t  unk78[0x50];  // 78
    std::uint32_t flagsC8;      // C8
};
static_assert(offsetof(Actor_7bda30, flagsC8) == 0xC8, "Actor_7bda30::flagsC8 offset");

// Package target state holding handle, timer mode, duration, and expiry timestamp.
struct Self_7bda30
{
    std::uint8_t                unk00[0x0C];  // 00
    std::uint32_t               unk0C;        // 0C
    float                       unk10;        // 10
    BSPointerHandle<Ref_7bda30> handle14;     // 14
    std::uint8_t                unk18[0x08];  // 18
    std::int32_t                expiryTime20; // 20
};
static_assert(offsetof(Self_7bda30, unk0C) == 0x0C, "Self_7bda30::unk0C offset");
static_assert(offsetof(Self_7bda30, unk10) == 0x10, "Self_7bda30::unk10 offset");
static_assert(offsetof(Self_7bda30, handle14) == 0x14, "Self_7bda30::handle14 offset");
static_assert(offsetof(Self_7bda30, expiryTime20) == 0x20, "Self_7bda30::expiryTime20 offset");

extern BaseForm_7bda30* g_markerBase31df270;        // data: 0x31df270
extern BaseForm_7bda30* g_markerBase31df268;        // data: 0x31df268
extern float            g_minLocationRadius20a0280; // data: 0x20a0280
extern std::uint32_t    g_currentTimeMs_3275610;    // data: 0x3275610

float Function41dae0(float a_val, std::uint32_t a_mode);  // callee at 0x41dae0

// Checks whether the actor has reached the target reference within the computed radius and updates timing fields.
bool Function7bda30(Self_7bda30* a_self, Actor_7bda30* a_actor, float a_radius);  // compared: 0x7bda30

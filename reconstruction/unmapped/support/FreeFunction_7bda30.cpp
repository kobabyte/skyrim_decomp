// Source exposure: mixed (community declarations, sibling names and pinned-image handle lookup through skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; handle lookup types from skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the single-precision absolute value matches only under the fast floating-point recipe, as in the merged unit unmapped/support/FreeFunction_6c6e80.cpp.
// 0x7bda30 Function7bda30
// Adapted bodies: none
#include "FreeFunction_7bda30.h"

// Checks whether the actor has reached the target reference within the computed radius and updates timing fields.
bool Function7bda30(Self_7bda30* a_self, Actor_7bda30* a_actor, float a_radius)
{
    BSPointerHandleSmartPointer<HandleManager17ebe0<Ref_7bda30>> ref(a_self->handle14);
    if (!ref) {
        if (a_actor) {
            Package_7bda30* pkg = a_actor->GetCurrentPackage6a15c0();
            if (pkg) {
                return pkg->VFunc3B(a_actor, false, -1.0f, false);
            }
        }
        return false;
    }

    WorldSpace_7bda30* refWorld = ref->GetWorldSpace2f3e00();
    Cell_7bda30* refCell = ref->parentCell60;
    if (refCell && (refCell->flags40 & 1) == 0) {
        refCell = nullptr;
    }

    WorldSpace_7bda30* actorWorld = a_actor->GetWorldSpace2f3e00();
    Cell_7bda30* actorCell = a_actor->parentCell60;
    if ((actorCell && (actorCell->flags40 & 1) != 0) ? (actorCell != refCell) : (refCell || actorWorld != refWorld)) {
        return false;
    }

    const Pos_7bda30* pos = &ref->pos54;
    const float absRadius = std::fabsf(a_radius);
    bool flag = true;
    if (absRadius <= 0.0001f) {
        if (ref->baseObject40 == g_markerBase31df270 || ref->baseObject40 == g_markerBase31df268) {
            a_radius = 20.0f;
            flag = true;
        } else {
            Actor_7bda30* refAsActor = ref->AsActor();
            if (refAsActor) {
                if ((refAsActor->flagsC8 & 0x3C000) == 0x1C000) {
                    a_radius = 90.0f;
                    flag = false;
                } else {
                    a_radius = ref->GetBoundRadius2eeba0() + 20.0f;
                    flag = true;
                }
            } else {
                float extra = 20.0f;
                const std::uint8_t type = ref->baseObject40->formType1A;
                if (type == 0x22 || type == 0x23 || type == 0x18 || type == 0x1C) {
                    extra = 0.0f;
                }
                a_radius = ref->GetBoundRadius2eeba0() + extra;
                flag = true;
                if (a_radius < 0.0f) {
                    a_radius = 0.0f;
                    flag = true;
                }
            }
        }
    }

    if (std::fabsf(a_radius) <= 0.0001f) {
        a_radius = g_minLocationRadius20a0280;
    }

    if (!a_actor->VFuncF8(pos, a_radius, flag, true)) {
        return false;
    }

    if (a_self->expiryTime20 == -1) {
        ExtraList_7bda30* extraList = ref->GetExtraList();
        if (extraList && extraList->GetExtraA167450(false)) {
            a_self->expiryTime20 = 0;
            float* extraTime = extraList->GetExtraTime16d980();
            if (extraTime) {
                a_self->expiryTime20 =
                    static_cast<std::uint32_t>(*extraTime * 1000.0f) + g_currentTimeMs_3275610;
            }
            if (a_self->unk0C <= 6) {
                std::int32_t val = a_actor->Function679c80();
                a_self->unk10 = Function41dae0(static_cast<float>(val), a_self->unk0C);
            }
        }
    }
    return true;
}

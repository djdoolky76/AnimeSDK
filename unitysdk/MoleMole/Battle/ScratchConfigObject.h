#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Battle/DebugColor.h"
#include "unitysdk/MoleMole/Config/AnimatorZoneHitWallEffect_NormalMethod.h"
#include "unitysdk/MoleMole/Config/AnimatorZoneHitWallEffect_RayAxis.h"
#include "unitysdk/MoleMole/Config/AnimatorZoneHitWallEffect_RayMethod.h"
#include "unitysdk/MoleMole/Config/AnimatorZoneHitWallEffect_ScratchPreferMethod.h"
#include "unitysdk/MoleMole/Config/Vector3Range.h"
#include "unitysdk/MoleMole/WeaponDamageDecalType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BDAAJLIICMM;
namespace MoleMole::Config { class EffectTimeSegmentConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT_GET_HOLDER_OFFSET UNITYSDK_OFFSET(0x15EF4E50)
#define MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT_ONDISABLED_OFFSET UNITYSDK_OFFSET(0x15EF4CC0)
#define MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT_ONENABLED_OFFSET UNITYSDK_OFFSET(0x15EF4C80)
#define MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT_PREPARE_OFFSET UNITYSDK_OFFSET(0x15ECF2A0)
#define MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT_SET_HOLDER_OFFSET UNITYSDK_OFFSET(0x15EF4E60)
#define MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT__AUTOSETENDFRAME_OFFSET UNITYSDK_OFFSET(0x15EF4E10)
#define MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x15EF4E70)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int ScratchConfigObject_TypeDefinitionIndex = 76750;

	class ScratchConfigObject : public ::System::Object
	{
	public:
		::UnityEngine::Transform* rayStartFrom; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* ScratchTypeSpecialEffects; // 0x18
		::UnityEngine::Transform* rayStopTo; // 0x20
		::System::Collections::Generic::List_1<::System::String*>* BeginTypeSpecialEffects; // 0x28
		::System::String* effRayStartName; // 0x30
		::System::String* effRayDirName; // 0x38
		::UnityEngine::Transform* _Holder_k__BackingField; // 0x40
		::System::Collections::Generic::List_1<::MoleMole::Config::EffectTimeSegmentConfig*>* EffectSegmentList; // 0x48
		::UnityEngine::Transform* rayDirObject; // 0x50
		::System::String* OverrideShakeKey; // 0x58
		::MoleMole::Config::AnimatorZoneHitWallEffect_RayMethod rayMethod; // 0x60
		::MoleMole::Battle::DebugColor debugColor; // 0x64
		::System::Single effRayDistance; // 0x84
		::UnityEngine::Vector3 oneRayEuler; // 0x88
		::MoleMole::Config::AnimatorZoneHitWallEffect_RayAxis effRayStartDirAxis; // 0x94
		::MoleMole::Config::AnimatorZoneHitWallEffect_NormalMethod normalMethod; // 0x98
		::MoleMole::WeaponDamageDecalType CharacterDecalType; // 0x9C
		::System::Boolean isSymmetryRay; // 0xA0
		::System::Byte _padding0[0x3];
		::System::Int32 totalRayCount; // 0xA4
		::MoleMole::Config::Vector3Range ScratchTypeSpecialEffectsRange; // 0xA8
		::MoleMole::Config::AnimatorZoneHitWallEffect_ScratchPreferMethod preferMethod; // 0xC0
		::MoleMole::Config::Vector3Range BeginTypeSpecialEffectsRange; // 0xC4
		::System::Int32 lerpRayCount; // 0xDC
		::UnityEngine::Vector3 effRayEulerOffset; // 0xE0
		::System::Int32 hitRayFrameUpdateInterval; // 0xEC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT__CTOR_OFFSET))(this);
		}

		::System::Void OnEnabled()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT_ONENABLED_OFFSET))(this);
		}

		::System::Void OnDisabled()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT_ONDISABLED_OFFSET))(this);
		}

		::System::Void _AutoSetEndFrame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT__AUTOSETENDFRAME_OFFSET))(this);
		}

		::UnityEngine::Transform* get_Holder()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT_GET_HOLDER_OFFSET))(this);
		}

		::System::Void set_Holder(::UnityEngine::Transform* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT_SET_HOLDER_OFFSET))(this, value);
		}

		::System::Void Prepare(::BDAAJLIICMM* speModel)
		{
			return ((::System::Void(*)(::PVOID, ::BDAAJLIICMM*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_SCRATCHCONFIGOBJECT_PREPARE_OFFSET))(this, speModel);
		}
	};
}

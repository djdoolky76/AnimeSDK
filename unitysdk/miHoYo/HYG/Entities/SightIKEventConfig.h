#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace UnityEngine { class AnimationCurve; }

#define MIHOYO_HYG_ENTITIES_SIGHTIKEVENTCONFIG_GETBASESCORE_OFFSET UNITYSDK_OFFSET(0xA07FF70)
#define MIHOYO_HYG_ENTITIES_SIGHTIKEVENTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA07FEB0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SightIKEventConfig_TypeDefinitionIndex = 2528;

	class SightIKEventConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag listenTag; // 0x10
		::System::Single listenRange; // 0x14
		::System::Single maxLifeTime; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* scoreOfDistance; // 0x20
		::System::Single distanceFactor; // 0x28
		::System::Byte _padding1[0x4];
		::UnityEngine::AnimationCurve* scoreOfYawAngle; // 0x30
		::System::Single yawFactor; // 0x38
		::System::Byte _padding2[0x4];
		::UnityEngine::AnimationCurve* scoreOfPitchAngle; // 0x40
		::System::Single pitchFactor; // 0x48
		::System::Byte _padding3[0x4];
		::UnityEngine::AnimationCurve* scoreOfTime; // 0x50
		::System::Single scoreFactor; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SIGHTIKEVENTCONFIG__CTOR_OFFSET))(this);
		}

		::System::Single GetBaseScore(::System::Single A304563C19C0F5A9, ::System::Single BCDFAC4446A79E5E, ::System::Single E875FDEF327F5190)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SIGHTIKEVENTCONFIG_GETBASESCORE_OFFSET))(this, A304563C19C0F5A9, BCDFAC4446A79E5E, E875FDEF327F5190);
		}
	};
}

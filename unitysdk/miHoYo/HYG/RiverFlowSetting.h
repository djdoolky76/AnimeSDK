#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace UnityEngine { class AnimationCurve; }

#define MIHOYO_HYG_RIVERFLOWSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xA3578B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RiverFlowSetting_TypeDefinitionIndex = 24614;

	class RiverFlowSetting : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Single outflowDistance; // 0x18
		::System::Single inflowDistance; // 0x1C
		::UnityEngine::AnimationCurve* potentialEnergyCurve; // 0x20
		::UnityEngine::AnimationCurve* inflowPotentialEnergyCurve; // 0x28
		::System::Boolean linear; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIVERFLOWSETTING__CTOR_OFFSET))(this);
		}
	};
}

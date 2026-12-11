#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class AnimationCurve; }

#define MIHOYO_HYG_PARAMETERTRANSITIONCONFIG_REMAP_OFFSET UNITYSDK_OFFSET(0xC14E220)
#define MIHOYO_HYG_PARAMETERTRANSITIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC14E210)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ParameterTransitionConfig_TypeDefinitionIndex = 11736;

	struct alignas(8) ParameterTransitionConfig
	{
		::System::Single startWeight; // 0x10
		::System::Single endWeight; // 0x14
		::UnityEngine::AnimationCurve* curve; // 0x18

		::System::Void _ctor(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::UnityEngine::AnimationCurve* FF7CBD80374EBF06)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARAMETERTRANSITIONCONFIG__CTOR_OFFSET))(this, BE821AEA28752116, E45CE7A56D9DD493, FF7CBD80374EBF06);
		}

		::System::Single Remap(::System::Single FC57EC640EC196ED)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARAMETERTRANSITIONCONFIG_REMAP_OFFSET))(this, FC57EC640EC196ED);
		}
	};
}

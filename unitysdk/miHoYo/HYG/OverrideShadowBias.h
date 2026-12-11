#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_OVERRIDESHADOWBIAS_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xAA510B0)
#define MIHOYO_HYG_OVERRIDESHADOWBIAS_ONENABLE_OFFSET UNITYSDK_OFFSET(0xAA50EB0)
#define MIHOYO_HYG_OVERRIDESHADOWBIAS__CTOR_OFFSET UNITYSDK_OFFSET(0xAA51080)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideShadowBias_TypeDefinitionIndex = 3848;

	class OverrideShadowBias : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean perPixelShadowBias; // 0x20
		::System::Byte _padding0[0x3];
		::System::Single normalBias; // 0x24
		::System::Boolean _lastUsePerPixelShadowBias; // 0x28
		::System::Byte _padding1[0x3];
		::System::Single _lastNormalBias; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESHADOWBIAS__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESHADOWBIAS_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESHADOWBIAS_ONDISABLE_OFFSET))(this);
		}
	};
}

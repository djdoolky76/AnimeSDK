#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace miHoYo::HYG { class PlatformTriggerConfig; }

#define MIHOYO_HYG_OPTIMIZETRIGGERSO_GETCURRENTPLATFORMCONFIG_OFFSET UNITYSDK_OFFSET(0xCBA4A80)
#define MIHOYO_HYG_OPTIMIZETRIGGERSO__CTOR_OFFSET UNITYSDK_OFFSET(0xCBA4B20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OptimizeTriggerSO_TypeDefinitionIndex = 15528;

	class OptimizeTriggerSO : public ::UnityEngine::ScriptableObject
	{
	public:
		::miHoYo::HYG::PlatformTriggerConfig* PCConfig; // 0x18
		::miHoYo::HYG::PlatformTriggerConfig* MobileConfig; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPTIMIZETRIGGERSO__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::PlatformTriggerConfig* GetCurrentPlatformConfig()
		{
			return ((::miHoYo::HYG::PlatformTriggerConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPTIMIZETRIGGERSO_GETCURRENTPLATFORMCONFIG_OFFSET))(this);
		}
	};
}

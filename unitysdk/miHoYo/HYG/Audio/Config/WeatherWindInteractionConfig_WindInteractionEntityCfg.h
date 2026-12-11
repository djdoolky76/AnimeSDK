#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERWINDINTERACTIONCONFIG_WINDINTERACTIONENTITYCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xA4EC4B0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int WeatherWindInteractionConfig_WindInteractionEntityCfg_TypeDefinitionIndex = 25143;

	class WeatherWindInteractionConfig_WindInteractionEntityCfg : public ::System::Object
	{
	public:
		::System::Int32 id; // 0x10
		::System::UInt32 wEvent; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERWINDINTERACTIONCONFIG_WINDINTERACTIONENTITYCFG__CTOR_OFFSET))(this);
		}
	};
}

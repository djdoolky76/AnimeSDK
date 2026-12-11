#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_WATERFALLCOASTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8A73D40)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AmbientAudioEnvConfig_WaterfallCoastConfig_TypeDefinitionIndex = 20321;

	class AmbientAudioEnvConfig_WaterfallCoastConfig : public ::System::Object
	{
	public:
		::System::Single tickInterval; // 0x10
		::System::Int32 range; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_WATERFALLCOASTCONFIG__CTOR_OFFSET))(this);
		}
	};
}

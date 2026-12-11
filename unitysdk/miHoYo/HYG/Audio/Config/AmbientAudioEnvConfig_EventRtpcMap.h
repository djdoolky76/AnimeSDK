#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_EVENTRTPCMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x8A73D80)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AmbientAudioEnvConfig_EventRtpcMap_TypeDefinitionIndex = 20325;

	class AmbientAudioEnvConfig_EventRtpcMap : public ::System::Object
	{
	public:
		::System::UInt32 wEvent; // 0x10
		::System::UInt32 Wrtpc; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_EVENTRTPCMAP__CTOR_OFFSET))(this);
		}
	};
}

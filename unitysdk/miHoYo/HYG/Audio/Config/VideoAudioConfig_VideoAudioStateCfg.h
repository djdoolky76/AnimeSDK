#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_AUDIO_CONFIG_VIDEOAUDIOCONFIG_VIDEOAUDIOSTATECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC1BF020)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int VideoAudioConfig_VideoAudioStateCfg_TypeDefinitionIndex = 11864;

	class VideoAudioConfig_VideoAudioStateCfg : public ::System::Object
	{
	public:
		::System::UInt32 stateGroup; // 0x10
		::System::UInt32 state; // 0x14
		::System::Boolean bIsBGM; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_VIDEOAUDIOCONFIG_VIDEOAUDIOSTATECFG__CTOR_OFFSET))(this);
		}
	};
}

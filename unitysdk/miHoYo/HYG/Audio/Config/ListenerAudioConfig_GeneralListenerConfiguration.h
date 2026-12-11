#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Audio::Config { class BaseAudioProbeConfig; }

#define MIHOYO_HYG_AUDIO_CONFIG_LISTENERAUDIOCONFIG_GENERALLISTENERCONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xAEEAB40)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int ListenerAudioConfig_GeneralListenerConfiguration_TypeDefinitionIndex = 620;

	class ListenerAudioConfig_GeneralListenerConfiguration : public ::System::Object
	{
	public:
		::System::Single interpolationRatio; // 0x10
		::System::Boolean needSmoothMovFrom; // 0x14
		::System::Byte _padding0[0x3];
		::System::Single transitionSpeedFrom; // 0x18
		::System::Boolean needSmoothMovTo; // 0x1C
		::System::Byte _padding1[0x3];
		::System::Single transitionSpeedTo; // 0x20
		::System::Single g_fixedFOV; // 0x24
		::System::Single g_fixedDistance; // 0x28
		::System::Byte _padding2[0x4];
		::miHoYo::HYG::Audio::Config::BaseAudioProbeConfig* defaultProbeConfig; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_LISTENERAUDIOCONFIG_GENERALLISTENERCONFIGURATION__CTOR_OFFSET))(this);
		}
	};
}

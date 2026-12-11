#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/BaseAudioProbeConfig.h"

#define MIHOYO_HYG_AUDIO_CONFIG_FOVBASEDAUDIOPROBECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCEEF0F0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int FOVBasedAudioProbeConfig_TypeDefinitionIndex = 16726;

	class FOVBasedAudioProbeConfig : public ::miHoYo::HYG::Audio::Config::BaseAudioProbeConfig
	{
	public:
		::System::Boolean useCustomProbe; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single fixedFOV; // 0x14
		::System::Single fixedDistance; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_FOVBASEDAUDIOPROBECONFIG__CTOR_OFFSET))(this);
		}
	};
}

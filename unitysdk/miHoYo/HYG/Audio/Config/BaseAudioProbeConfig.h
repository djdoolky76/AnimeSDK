#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_AUDIO_CONFIG_BASEAUDIOPROBECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC190F30)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int BaseAudioProbeConfig_TypeDefinitionIndex = 11814;

	class BaseAudioProbeConfig : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_BASEAUDIOPROBECONFIG__CTOR_OFFSET))(this);
		}
	};
}

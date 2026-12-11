#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/EAudioQualityTier.h"

namespace miHoYo::HYG::Audio::Config { class WwiseQualityTierConfig; }

#define MIHOYO_HYG_AUDIO_CONFIG_WWISEPLATFORMQUALITYCONFIG_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xA750570)
#define MIHOYO_HYG_AUDIO_CONFIG_WWISEPLATFORMQUALITYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA750460)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int WwisePlatformQualityConfig_TypeDefinitionIndex = 2876;

	class WwisePlatformQualityConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::Audio::Config::WwiseQualityTierConfig* Low; // 0x10
		::miHoYo::HYG::Audio::Config::WwiseQualityTierConfig* Mid; // 0x18
		::miHoYo::HYG::Audio::Config::WwiseQualityTierConfig* High; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WWISEPLATFORMQUALITYCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Audio::Config::WwiseQualityTierConfig* GetConfig(::miHoYo::HYG::Audio::Config::EAudioQualityTier EA19F7EF1FB162EC)
		{
			return ((::miHoYo::HYG::Audio::Config::WwiseQualityTierConfig*(*)(::PVOID, ::miHoYo::HYG::Audio::Config::EAudioQualityTier))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WWISEPLATFORMQUALITYCONFIG_GETCONFIG_OFFSET))(this, EA19F7EF1FB162EC);
		}
	};
}

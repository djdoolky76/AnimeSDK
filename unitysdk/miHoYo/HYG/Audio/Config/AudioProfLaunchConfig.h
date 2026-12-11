#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/EAudioQualityTier.h"

namespace miHoYo::HYG::Audio::Config { class WwisePlatformQualityConfig; }

#define MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFLAUNCHCONFIG_ACB95B77C0509866_OFFSET UNITYSDK_OFFSET(0xA1670E0)
#define MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFLAUNCHCONFIG_B2D7CAEE23A65D7B_OFFSET UNITYSDK_OFFSET(0xA166FA0)
#define MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFLAUNCHCONFIG_E4375474814F3F51_OFFSET UNITYSDK_OFFSET(0xA167040)
#define MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFLAUNCHCONFIG_E7ACB1EB8FE5A31B_OFFSET UNITYSDK_OFFSET(0xA1669C0)
#define MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFLAUNCHCONFIG_F01D2230D375249B_OFFSET UNITYSDK_OFFSET(0xA166710)
#define MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFLAUNCHCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA1667B0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AudioProfLaunchConfig_TypeDefinitionIndex = 23970;

	class AudioProfLaunchConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Audio::Config::AudioProfLaunchConfig** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::Audio::Config::AudioProfLaunchConfig**)Il2CppClass::FromTypeDefinitionIndex(AudioProfLaunchConfig_TypeDefinitionIndex)->GetStaticField(0x9B00, 2);
		}
		// static const ::System::String* A574A4F3A6EDBA42; // 0x0
		::miHoYo::HYG::Audio::Config::WwisePlatformQualityConfig* AndroidQuality; // 0x18
		::miHoYo::HYG::Audio::Config::WwisePlatformQualityConfig* iOSQuality; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFLAUNCHCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Void F01D2230D375249B()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFLAUNCHCONFIG_F01D2230D375249B_OFFSET))();
		}

		static ::System::Void E7ACB1EB8FE5A31B(::miHoYo::HYG::Audio::Config::EAudioQualityTier EA19F7EF1FB162EC)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Audio::Config::EAudioQualityTier))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFLAUNCHCONFIG_E7ACB1EB8FE5A31B_OFFSET))(EA19F7EF1FB162EC);
		}

		static ::miHoYo::HYG::Audio::Config::AudioProfLaunchConfig* B2D7CAEE23A65D7B()
		{
			return ((::miHoYo::HYG::Audio::Config::AudioProfLaunchConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFLAUNCHCONFIG_B2D7CAEE23A65D7B_OFFSET))();
		}

		static ::System::Void ACB95B77C0509866(::miHoYo::HYG::Audio::Config::EAudioQualityTier EA19F7EF1FB162EC)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Audio::Config::EAudioQualityTier))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFLAUNCHCONFIG_ACB95B77C0509866_OFFSET))(EA19F7EF1FB162EC);
		}

		::miHoYo::HYG::Audio::Config::WwisePlatformQualityConfig* E4375474814F3F51()
		{
			return ((::miHoYo::HYG::Audio::Config::WwisePlatformQualityConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFLAUNCHCONFIG_E4375474814F3F51_OFFSET))(this);
		}
	};
}

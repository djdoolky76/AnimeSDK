#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/FeatureTransitionEntry.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/WeatherBgmFeature.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/WeatherBgmFeaturePair.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/WeatherFeatureEntry.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/WeatherPair.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/WeatherTransitionEntry.h"
#include "unitysdk/miHoYo/HYG/EWeather.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class BGMTransitionCurve; }

#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMCONFIG_A5776EA66ABA0C21_OFFSET UNITYSDK_OFFSET(0xB7752F0)
#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMCONFIG_A75021ADFB73DF4B_OFFSET UNITYSDK_OFFSET(0xB774C40)
#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMCONFIG_A9B9022FDC66F999_OFFSET UNITYSDK_OFFSET(0xB775250)
#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMCONFIG_B2D7CAEE23A65D7B_OFFSET UNITYSDK_OFFSET(0xB775980)
#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMCONFIG_F1E8256AF059A2A2_OFFSET UNITYSDK_OFFSET(0xB775640)
#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMCONFIG_F75170859E43B1FD_OFFSET UNITYSDK_OFFSET(0xB774F00)
#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB775010)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int WeatherBGMConfig_TypeDefinitionIndex = 8704;

	class WeatherBGMConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Audio::Config::WeatherBGMConfig** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::Audio::Config::WeatherBGMConfig**)Il2CppClass::FromTypeDefinitionIndex(WeatherBGMConfig_TypeDefinitionIndex)->GetStaticField(0xC8C8, 2);
		}
		// static const ::System::String* A574A4F3A6EDBA42; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::WeatherFeatureEntry>* _weatherFeatures; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::FeatureTransitionEntry>* _featureTransitions; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::WeatherTransitionEntry>* _weatherTransitions; // 0x28
		::miHoYo::HYG::Audio::Config::BGMTransitionCurve* defaultTransition; // 0x30
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::EWeather, ::miHoYo::HYG::Audio::Config::WeatherBgmFeature>* E0925E63DA376B86; // 0x38
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Audio::Config::WeatherBgmFeaturePair, ::miHoYo::HYG::Audio::Config::BGMTransitionCurve*>* A04B7DDA32688CEA; // 0x40
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Audio::Config::WeatherPair, ::miHoYo::HYG::Audio::Config::BGMTransitionCurve*>* FCCEF0F48BA2747C; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMCONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean A75021ADFB73DF4B(::miHoYo::HYG::EWeather BF834F5665C88EA2, ::miHoYo::HYG::EWeather E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::EWeather, ::miHoYo::HYG::EWeather))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMCONFIG_A75021ADFB73DF4B_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void A9B9022FDC66F999()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMCONFIG_A9B9022FDC66F999_OFFSET))(this);
		}

		::miHoYo::HYG::Audio::Config::WeatherBgmFeature F75170859E43B1FD(::miHoYo::HYG::EWeather F910A2BA0F8F6CB7)
		{
			return ((::miHoYo::HYG::Audio::Config::WeatherBgmFeature(*)(::PVOID, ::miHoYo::HYG::EWeather))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMCONFIG_F75170859E43B1FD_OFFSET))(this, F910A2BA0F8F6CB7);
		}

		::System::Void A5776EA66ABA0C21()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMCONFIG_A5776EA66ABA0C21_OFFSET))(this);
		}

		::miHoYo::HYG::Audio::Config::BGMTransitionCurve* F1E8256AF059A2A2(::miHoYo::HYG::EWeather AC76C42F77CCB230, ::miHoYo::HYG::EWeather A4ABEB86B4C15BDA)
		{
			return ((::miHoYo::HYG::Audio::Config::BGMTransitionCurve*(*)(::PVOID, ::miHoYo::HYG::EWeather, ::miHoYo::HYG::EWeather))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMCONFIG_F1E8256AF059A2A2_OFFSET))(this, AC76C42F77CCB230, A4ABEB86B4C15BDA);
		}

		static ::miHoYo::HYG::Audio::Config::WeatherBGMConfig* B2D7CAEE23A65D7B()
		{
			return ((::miHoYo::HYG::Audio::Config::WeatherBGMConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMCONFIG_B2D7CAEE23A65D7B_OFFSET))();
		}
	};
}

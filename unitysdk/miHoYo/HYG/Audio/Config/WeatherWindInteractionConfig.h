#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERWINDINTERACTIONCONFIG_B12C2ACDD01D7278_OFFSET UNITYSDK_OFFSET(0xA4EC0F0)
#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERWINDINTERACTIONCONFIG_B2D7CAEE23A65D7B_OFFSET UNITYSDK_OFFSET(0xA4EC300)
#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERWINDINTERACTIONCONFIG_B9CB94B8D56F2611_OFFSET UNITYSDK_OFFSET(0xA4EBEF0)
#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERWINDINTERACTIONCONFIG_BB6C218E13D047C5_OFFSET UNITYSDK_OFFSET(0xA4EC3E0)
#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERWINDINTERACTIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA4EBD90)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int WeatherWindInteractionConfig_TypeDefinitionIndex = 25145;

	class WeatherWindInteractionConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Audio::Config::WeatherWindInteractionConfig** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::Audio::Config::WeatherWindInteractionConfig**)Il2CppClass::FromTypeDefinitionIndex(WeatherWindInteractionConfig_TypeDefinitionIndex)->GetStaticField(0xA428, 2);
		}
		// static const ::System::String* A574A4F3A6EDBA42; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* typeConfig; // 0x18
		::System::Collections::Generic::HashSet_1<::System::UInt32>* BC0E2903AFE953FB; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERWINDINTERACTIONCONFIG__CTOR_OFFSET))(this);
		}

		::System::UInt32 B9CB94B8D56F2611(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERWINDINTERACTIONCONFIG_B9CB94B8D56F2611_OFFSET))(this, A798D77589A1327C);
		}

		::System::Void B12C2ACDD01D7278()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERWINDINTERACTIONCONFIG_B12C2ACDD01D7278_OFFSET))(this);
		}

		static ::miHoYo::HYG::Audio::Config::WeatherWindInteractionConfig* B2D7CAEE23A65D7B()
		{
			return ((::miHoYo::HYG::Audio::Config::WeatherWindInteractionConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERWINDINTERACTIONCONFIG_B2D7CAEE23A65D7B_OFFSET))();
		}

		::System::Boolean BB6C218E13D047C5(::System::UInt32 B57E986FA72EB91A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERWINDINTERACTIONCONFIG_BB6C218E13D047C5_OFFSET))(this, B57E986FA72EB91A);
		}
	};
}

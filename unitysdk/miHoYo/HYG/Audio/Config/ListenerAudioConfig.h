#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class ListenerAudioConfig_GeneralListenerConfiguration; }

#define MIHOYO_HYG_AUDIO_CONFIG_LISTENERAUDIOCONFIG_A5776EA66ABA0C21_OFFSET UNITYSDK_OFFSET(0xAEEA5F0)
#define MIHOYO_HYG_AUDIO_CONFIG_LISTENERAUDIOCONFIG_A9B9022FDC66F999_OFFSET UNITYSDK_OFFSET(0xAEEA7B0)
#define MIHOYO_HYG_AUDIO_CONFIG_LISTENERAUDIOCONFIG_B2D7CAEE23A65D7B_OFFSET UNITYSDK_OFFSET(0xAEEAB50)
#define MIHOYO_HYG_AUDIO_CONFIG_LISTENERAUDIOCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAEEAA70)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int ListenerAudioConfig_TypeDefinitionIndex = 622;

	class ListenerAudioConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Audio::Config::ListenerAudioConfig** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::Audio::Config::ListenerAudioConfig**)Il2CppClass::FromTypeDefinitionIndex(ListenerAudioConfig_TypeDefinitionIndex)->GetStaticField(0xB7A0, 2);
		}
		// static const ::System::String* A574A4F3A6EDBA42; // 0x0
		::miHoYo::HYG::Audio::Config::ListenerAudioConfig_GeneralListenerConfiguration* generalListenerData; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* camStateWithValues; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* _camStateList; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_LISTENERAUDIOCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void A5776EA66ABA0C21()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_LISTENERAUDIOCONFIG_A5776EA66ABA0C21_OFFSET))(this);
		}

		::System::Void A9B9022FDC66F999()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_LISTENERAUDIOCONFIG_A9B9022FDC66F999_OFFSET))(this);
		}

		static ::miHoYo::HYG::Audio::Config::ListenerAudioConfig* B2D7CAEE23A65D7B()
		{
			return ((::miHoYo::HYG::Audio::Config::ListenerAudioConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_LISTENERAUDIOCONFIG_B2D7CAEE23A65D7B_OFFSET))();
		}
	};
}

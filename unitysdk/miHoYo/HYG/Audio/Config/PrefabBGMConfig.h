#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class PrefabBGMSetting; }

#define MIHOYO_HYG_AUDIO_CONFIG_PREFABBGMCONFIG_B2D7CAEE23A65D7B_OFFSET UNITYSDK_OFFSET(0xB884BC0)
#define MIHOYO_HYG_AUDIO_CONFIG_PREFABBGMCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB884B90)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int PrefabBGMConfig_TypeDefinitionIndex = 9203;

	class PrefabBGMConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Audio::Config::PrefabBGMConfig** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::Audio::Config::PrefabBGMConfig**)Il2CppClass::FromTypeDefinitionIndex(PrefabBGMConfig_TypeDefinitionIndex)->GetStaticField(0xCA78, 2);
		}
		// static const ::System::String* A574A4F3A6EDBA42; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::PrefabBGMSetting*>* BGMSettings; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_PREFABBGMCONFIG__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Audio::Config::PrefabBGMConfig* B2D7CAEE23A65D7B()
		{
			return ((::miHoYo::HYG::Audio::Config::PrefabBGMConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_PREFABBGMCONFIG_B2D7CAEE23A65D7B_OFFSET))();
		}
	};
}

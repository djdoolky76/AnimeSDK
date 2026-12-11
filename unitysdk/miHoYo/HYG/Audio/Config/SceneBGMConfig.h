#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class SceneBGMSetting; }

#define MIHOYO_HYG_AUDIO_CONFIG_SCENEBGMCONFIG_B2D7CAEE23A65D7B_OFFSET UNITYSDK_OFFSET(0xBF442A0)
#define MIHOYO_HYG_AUDIO_CONFIG_SCENEBGMCONFIG_FCEE37919B72ECED_OFFSET UNITYSDK_OFFSET(0xBF44340)
#define MIHOYO_HYG_AUDIO_CONFIG_SCENEBGMCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBF44270)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int SceneBGMConfig_TypeDefinitionIndex = 11184;

	class SceneBGMConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Audio::Config::SceneBGMConfig** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::Audio::Config::SceneBGMConfig**)Il2CppClass::FromTypeDefinitionIndex(SceneBGMConfig_TypeDefinitionIndex)->GetStaticField(0xD3B0, 2);
		}
		// static const ::System::String* A574A4F3A6EDBA42; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::SceneBGMSetting*>* BGMSettings; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_SCENEBGMCONFIG__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Audio::Config::SceneBGMConfig* B2D7CAEE23A65D7B()
		{
			return ((::miHoYo::HYG::Audio::Config::SceneBGMConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_SCENEBGMCONFIG_B2D7CAEE23A65D7B_OFFSET))();
		}

		::miHoYo::HYG::Audio::Config::SceneBGMSetting* FCEE37919B72ECED(::System::UInt32 B4B7D5A7E7C05629)
		{
			return ((::miHoYo::HYG::Audio::Config::SceneBGMSetting*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_SCENEBGMCONFIG_FCEE37919B72ECED_OFFSET))(this, B4B7D5A7E7C05629);
		}
	};
}

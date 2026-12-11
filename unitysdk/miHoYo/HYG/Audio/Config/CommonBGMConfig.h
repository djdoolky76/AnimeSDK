#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class CommonBGMSetting; }

#define MIHOYO_HYG_AUDIO_CONFIG_COMMONBGMCONFIG_B2D7CAEE23A65D7B_OFFSET UNITYSDK_OFFSET(0x9F58680)
#define MIHOYO_HYG_AUDIO_CONFIG_COMMONBGMCONFIG_FCEE37919B72ECED_OFFSET UNITYSDK_OFFSET(0x9F58510)
#define MIHOYO_HYG_AUDIO_CONFIG_COMMONBGMCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9F584E0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int CommonBGMConfig_TypeDefinitionIndex = 23491;

	class CommonBGMConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Audio::Config::CommonBGMConfig** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::Audio::Config::CommonBGMConfig**)Il2CppClass::FromTypeDefinitionIndex(CommonBGMConfig_TypeDefinitionIndex)->GetStaticField(0x95B0, 2);
		}
		// static const ::System::String* A574A4F3A6EDBA42; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::CommonBGMSetting*>* BGMSettings; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_COMMONBGMCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Audio::Config::CommonBGMSetting* FCEE37919B72ECED(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::Audio::Config::CommonBGMSetting*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_COMMONBGMCONFIG_FCEE37919B72ECED_OFFSET))(this, F91819856C862CCF);
		}

		static ::miHoYo::HYG::Audio::Config::CommonBGMConfig* B2D7CAEE23A65D7B()
		{
			return ((::miHoYo::HYG::Audio::Config::CommonBGMConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_COMMONBGMCONFIG_B2D7CAEE23A65D7B_OFFSET))();
		}
	};
}

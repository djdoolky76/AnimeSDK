#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class TaskBGMSetting; }

#define MIHOYO_HYG_AUDIO_CONFIG_TASKBGMCONFIG_B2D7CAEE23A65D7B_OFFSET UNITYSDK_OFFSET(0xC38BDF0)
#define MIHOYO_HYG_AUDIO_CONFIG_TASKBGMCONFIG_FCEE37919B72ECED_OFFSET UNITYSDK_OFFSET(0xC38BEC0)
#define MIHOYO_HYG_AUDIO_CONFIG_TASKBGMCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC38BFF0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int TaskBGMConfig_TypeDefinitionIndex = 12553;

	class TaskBGMConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Audio::Config::TaskBGMConfig** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::Audio::Config::TaskBGMConfig**)Il2CppClass::FromTypeDefinitionIndex(TaskBGMConfig_TypeDefinitionIndex)->GetStaticField(0xF148, 2);
		}
		// static const ::System::String* A574A4F3A6EDBA42; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::TaskBGMSetting*>* BGMSettings; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_TASKBGMCONFIG__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Audio::Config::TaskBGMConfig* B2D7CAEE23A65D7B()
		{
			return ((::miHoYo::HYG::Audio::Config::TaskBGMConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_TASKBGMCONFIG_B2D7CAEE23A65D7B_OFFSET))();
		}

		::miHoYo::HYG::Audio::Config::TaskBGMSetting* FCEE37919B72ECED(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::miHoYo::HYG::Audio::Config::TaskBGMSetting*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_TASKBGMCONFIG_FCEE37919B72ECED_OFFSET))(this, E4E28AFF57F21B8A);
		}
	};
}

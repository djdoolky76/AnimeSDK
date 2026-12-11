#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_TUTORIALPAGEMAPPING_COMPUTEID_OFFSET UNITYSDK_OFFSET(0xD22B260)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_TUTORIALPAGEMAPPING_FORCESETGROUPNAME_OFFSET UNITYSDK_OFFSET(0xD22B3A0)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_TUTORIALPAGEMAPPING_SETGROUPNAME_OFFSET UNITYSDK_OFFSET(0xD22B070)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_TUTORIALPAGEMAPPING__CTOR_OFFSET UNITYSDK_OFFSET(0xD22B450)

namespace miHoYo::HYG::Tutorial::Config
{
	inline static constexpr unsigned int TutorialPageMappingConfig_TutorialPageMapping_TypeDefinitionIndex = 17697;

	class TutorialPageMappingConfig_TutorialPageMapping : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::UInt32 hashId; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* luaFilePath; // 0x20
		::System::String* panelName; // 0x28
		::System::String* _groupName; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_TUTORIALPAGEMAPPING__CTOR_OFFSET))(this);
		}

		::System::Void SetGroupName(::System::String* B997DA9B9A046EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_TUTORIALPAGEMAPPING_SETGROUPNAME_OFFSET))(this, B997DA9B9A046EE9);
		}

		::System::Void ForceSetGroupName(::System::String* B997DA9B9A046EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_TUTORIALPAGEMAPPING_FORCESETGROUPNAME_OFFSET))(this, B997DA9B9A046EE9);
		}

		::System::Void ComputeId(::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_TUTORIALPAGEMAPPING_COMPUTEID_OFFSET))(this, AA42E5E4C6D1A694);
		}
	};
}

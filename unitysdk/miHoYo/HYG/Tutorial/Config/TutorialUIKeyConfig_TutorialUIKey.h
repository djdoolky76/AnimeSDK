#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_TUTORIALUIKEY_COMPUTEID_OFFSET UNITYSDK_OFFSET(0xBD4AC00)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_TUTORIALUIKEY_FORCESETGROUPNAME_OFFSET UNITYSDK_OFFSET(0xBD4AD40)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_TUTORIALUIKEY_GETCOMBINENAME_OFFSET UNITYSDK_OFFSET(0xBD4ADF0)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_TUTORIALUIKEY_SETGROUPNAME_OFFSET UNITYSDK_OFFSET(0xBD4A9F0)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_TUTORIALUIKEY__CTOR_OFFSET UNITYSDK_OFFSET(0xBD4AED0)

namespace miHoYo::HYG::Tutorial::Config
{
	inline static constexpr unsigned int TutorialUIKeyConfig_TutorialUIKey_TypeDefinitionIndex = 10615;

	class TutorialUIKeyConfig_TutorialUIKey : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::UInt32 hashId; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* des; // 0x20
		::System::Boolean isDynamic; // 0x28
		::System::Byte _padding1[0x7];
		::System::String* _groupName; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_TUTORIALUIKEY__CTOR_OFFSET))(this);
		}

		::System::Void SetGroupName(::System::String* B997DA9B9A046EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_TUTORIALUIKEY_SETGROUPNAME_OFFSET))(this, B997DA9B9A046EE9);
		}

		::System::Void ForceSetGroupName(::System::String* B997DA9B9A046EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_TUTORIALUIKEY_FORCESETGROUPNAME_OFFSET))(this, B997DA9B9A046EE9);
		}

		::System::Void ComputeId(::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_TUTORIALUIKEY_COMPUTEID_OFFSET))(this, AA42E5E4C6D1A694);
		}

		::System::String* GetCombineName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_TUTORIALUIKEY_GETCOMBINENAME_OFFSET))(this);
		}
	};
}

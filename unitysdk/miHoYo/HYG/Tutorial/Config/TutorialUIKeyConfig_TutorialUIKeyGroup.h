#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_TUTORIALUIKEYGROUP_ONVALUECHANGE_OFFSET UNITYSDK_OFFSET(0xBD4A8B0)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_TUTORIALUIKEYGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xBD4AB50)

namespace miHoYo::HYG::Tutorial::Config
{
	inline static constexpr unsigned int TutorialUIKeyConfig_TutorialUIKeyGroup_TypeDefinitionIndex = 10614;

	class TutorialUIKeyConfig_TutorialUIKeyGroup : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::String* des; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* keys; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_TUTORIALUIKEYGROUP__CTOR_OFFSET))(this);
		}

		::System::Void OnValueChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_TUTORIALUIKEYGROUP_ONVALUECHANGE_OFFSET))(this);
		}
	};
}

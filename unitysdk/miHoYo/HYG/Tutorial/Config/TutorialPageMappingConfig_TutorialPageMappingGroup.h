#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_TUTORIALPAGEMAPPINGGROUP_ONVALUECHANGE_OFFSET UNITYSDK_OFFSET(0xD22AF30)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_TUTORIALPAGEMAPPINGGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xD22B1D0)

namespace miHoYo::HYG::Tutorial::Config
{
	inline static constexpr unsigned int TutorialPageMappingConfig_TutorialPageMappingGroup_TypeDefinitionIndex = 17696;

	class TutorialPageMappingConfig_TutorialPageMappingGroup : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::String* des; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* keys; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_TUTORIALPAGEMAPPINGGROUP__CTOR_OFFSET))(this);
		}

		::System::Void OnValueChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_TUTORIALPAGEMAPPINGGROUP_ONVALUECHANGE_OFFSET))(this);
		}
	};
}

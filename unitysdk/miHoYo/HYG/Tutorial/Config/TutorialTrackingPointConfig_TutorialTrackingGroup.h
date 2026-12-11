#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALTRACKINGPOINTCONFIG_TUTORIALTRACKINGGROUP_ONVALUECHANGE_OFFSET UNITYSDK_OFFSET(0xC6671C0)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALTRACKINGPOINTCONFIG_TUTORIALTRACKINGGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xC667460)

namespace miHoYo::HYG::Tutorial::Config
{
	inline static constexpr unsigned int TutorialTrackingPointConfig_TutorialTrackingGroup_TypeDefinitionIndex = 13657;

	class TutorialTrackingPointConfig_TutorialTrackingGroup : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::String* des; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* keys; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALTRACKINGPOINTCONFIG_TUTORIALTRACKINGGROUP__CTOR_OFFSET))(this);
		}

		::System::Void OnValueChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALTRACKINGPOINTCONFIG_TUTORIALTRACKINGGROUP_ONVALUECHANGE_OFFSET))(this);
		}
	};
}

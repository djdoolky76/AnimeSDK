#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTriggerNetworkRoleFilterBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERNETWORKROLEAUTHORITYFILTER_CANTRIGGER_OFFSET UNITYSDK_OFFSET(0xC9907A0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERNETWORKROLEAUTHORITYFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xC990890)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTriggerNetworkRoleAuthorityFilter_TypeDefinitionIndex = 15078;

	class TutorialTriggerNetworkRoleAuthorityFilter : public ::miHoYo::HYG::Tutorial::TutorialTriggerNetworkRoleFilterBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERNETWORKROLEAUTHORITYFILTER__CTOR_OFFSET))(this);
		}

		::System::Boolean CanTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERNETWORKROLEAUTHORITYFILTER_CANTRIGGER_OFFSET))(this);
		}
	};
}

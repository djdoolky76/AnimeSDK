#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTriggerNetworkRoleFilterBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERNETWORKROLEFILTER_CANTRIGGER_OFFSET UNITYSDK_OFFSET(0xA6F2740)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERNETWORKROLEFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xA6F27E0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTriggerNetworkRoleFilter_TypeDefinitionIndex = 25775;

	class TutorialTriggerNetworkRoleFilter : public ::miHoYo::HYG::Tutorial::TutorialTriggerNetworkRoleFilterBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERNETWORKROLEFILTER__CTOR_OFFSET))(this);
		}

		::System::Boolean CanTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERNETWORKROLEFILTER_CANTRIGGER_OFFSET))(this);
		}
	};
}

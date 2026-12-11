#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTriggerFilterBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERNETWORKROLEFILTERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x859D720)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTriggerNetworkRoleFilterBase_TypeDefinitionIndex = 71;

	class TutorialTriggerNetworkRoleFilterBase : public ::miHoYo::HYG::Tutorial::TutorialTriggerFilterBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERNETWORKROLEFILTERBASE__CTOR_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NEKEGNMDCMN.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UIINLEVELPAUSESKILLWIDGETWIDGETCONTROLLER_BUDDYSKILLITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BF01C30)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelPauseSkillWidgetWidgetController_BuddySkillItem_TypeDefinitionIndex = 96004;

	class UIInLevelPauseSkillWidgetWidgetController_BuddySkillItem : public ::System::Object
	{
	public:
		::NEKEGNMDCMN SkillType; // 0x10

		::System::Void _ctor(::NEKEGNMDCMN SkillType)
		{
			return ((::System::Void(*)(::PVOID, ::NEKEGNMDCMN))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSESKILLWIDGETWIDGETCONTROLLER_BUDDYSKILLITEM__CTOR_OFFSET))(this, SkillType);
		}
	};
}

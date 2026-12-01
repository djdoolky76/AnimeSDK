#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NEKEGNMDCMN.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UIINLEVELPAUSEBANGBOOSKILLWIDGETWIDGETCONTROLLER_BUDDYSKILLITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BD37C90)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelPauseBangbooSkillWidgetWidgetController_BuddySkillItem_TypeDefinitionIndex = 94514;

	class UIInLevelPauseBangbooSkillWidgetWidgetController_BuddySkillItem : public ::System::Object
	{
	public:
		::NEKEGNMDCMN SkillType; // 0x10

		::System::Void _ctor(::NEKEGNMDCMN SkillType)
		{
			return ((::System::Void(*)(::PVOID, ::NEKEGNMDCMN))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBANGBOOSKILLWIDGETWIDGETCONTROLLER_BUDDYSKILLITEM__CTOR_OFFSET))(this, SkillType);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIActivityCombatPausePageController_PageState.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/PMIJEGNGJLI_PPJDKOCGIBK.h"

#define MOLEMOLE_ACTIVITYCOMBATPAUSECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x13DF81F0)

namespace MoleMole
{
	inline static constexpr unsigned int ActivityCombatPauseContext_TypeDefinitionIndex = 84252;

	class ActivityCombatPauseContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Int32 activityID; // 0x28
		::System::Int32 questID; // 0x2C
		::PMIJEGNGJLI_PPJDKOCGIBK activityBattleType; // 0x30
		::MoleMole::UIActivityCombatPausePageController_PageState pageState; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYCOMBATPAUSECONTEXT__CTOR_OFFSET))(this);
		}
	};
}

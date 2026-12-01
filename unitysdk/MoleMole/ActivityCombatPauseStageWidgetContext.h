#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/PMIJEGNGJLI_PPJDKOCGIBK.h"

namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_ACTIVITYCOMBATPAUSESTAGEWIDGETCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x144F2720)

namespace MoleMole
{
	inline static constexpr unsigned int ActivityCombatPauseStageWidgetContext_TypeDefinitionIndex = 87820;

	class ActivityCombatPauseStageWidgetContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::System::Int32>* onSelectQuest; // 0x28
		::System::Int32 targetQuestID; // 0x30
		::System::Boolean scrollToUnlockQuest; // 0x34
		::System::Boolean scrollToQuest; // 0x35
		::System::Byte _padding0[0x2];
		::System::Int32 activityID; // 0x38
		::PMIJEGNGJLI_PPJDKOCGIBK activityBattleType; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYCOMBATPAUSESTAGEWIDGETCONTEXT__CTOR_OFFSET))(this);
		}
	};
}

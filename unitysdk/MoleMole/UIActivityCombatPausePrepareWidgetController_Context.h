#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIACTIVITYCOMBATPAUSEPREPAREWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x17AC3F60)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityCombatPausePrepareWidgetController_Context_TypeDefinitionIndex = 93885;

	class UIActivityCombatPausePrepareWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Int32 ActivityID; // 0x28
		::System::Int32 QuestID; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYCOMBATPAUSEPREPAREWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}

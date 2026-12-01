#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHDKJOGAJGA.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIHSRTACTICSCOMBATWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C21C500)

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsCombatWidgetController_Context_TypeDefinitionIndex = 60315;

	class UIHSRTacticsCombatWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::MHDKJOGAJGA Difficulty; // 0x28
		::System::Int32 LevelId; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSCOMBATWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}

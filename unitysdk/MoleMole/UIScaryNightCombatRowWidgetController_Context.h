#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class IDFMBCDGMJC;

#define MOLEMOLE_UISCARYNIGHTCOMBATROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A5F46F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIScaryNightCombatRowWidgetController_Context_TypeDefinitionIndex = 76600;

	class UIScaryNightCombatRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::IDFMBCDGMJC* Level; // 0x28
		::System::Boolean IsLast; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCOMBATROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}

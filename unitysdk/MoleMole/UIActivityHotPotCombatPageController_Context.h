#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/OMHEOEFMCOJ.h"

#define MOLEMOLE_UIACTIVITYHOTPOTCOMBATPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x147A4690)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityHotPotCombatPageController_Context_TypeDefinitionIndex = 84805;

	class UIActivityHotPotCombatPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::OMHEOEFMCOJ PageType; // 0x28
		::System::Int32 DefaultChapter; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYHOTPOTCOMBATPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}

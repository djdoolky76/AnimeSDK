#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UILIVEHOUSEINGAMESINGLENOTE1WIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x188400B0)

namespace MoleMole
{
	inline static constexpr unsigned int UILiveHouseInGameSingleNote1WidgetController_Context_TypeDefinitionIndex = 84527;

	class UILiveHouseInGameSingleNote1WidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILIVEHOUSEINGAMESINGLENOTE1WIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}

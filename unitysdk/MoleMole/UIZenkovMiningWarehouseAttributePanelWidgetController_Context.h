#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class KGAEGGJLLHK;
namespace System { class Action; }

#define MOLEMOLE_UIZENKOVMININGWAREHOUSEATTRIBUTEPANELWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x16DB8D80)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMiningWarehouseAttributePanelWidgetController_Context_TypeDefinitionIndex = 93279;

	class UIZenkovMiningWarehouseAttributePanelWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::KGAEGGJLLHK* Item; // 0x28
		::System::Action* OnSell; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGWAREHOUSEATTRIBUTEPANELWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}

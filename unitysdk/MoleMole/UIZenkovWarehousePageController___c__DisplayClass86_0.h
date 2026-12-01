#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovWarehousePageController; }
namespace MoleMole { class UIZenkovWarehousePageController_Context; }

#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS86_0__CTOR_OFFSET UNITYSDK_OFFSET(0x137999A0)
#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS86_0__FOCUSWAREHOUSEBRINGINITEM_B__1_OFFSET UNITYSDK_OFFSET(0x13799CB0)
#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS86_0__FOCUSWAREHOUSEBRINGINITEM_G__ISOWNERVALID_0_OFFSET UNITYSDK_OFFSET(0x137999B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovWarehousePageController___c__DisplayClass86_0_TypeDefinitionIndex = 57589;

	class UIZenkovWarehousePageController___c__DisplayClass86_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovWarehousePageController* __4__this; // 0x10
		::MoleMole::UIZenkovWarehousePageController_Context* warehouseContext; // 0x18
		::System::Int32 itemId; // 0x20
		::System::Int32 generation; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS86_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _FocusWarehouseBringinItem_g__IsOwnerValid_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS86_0__FOCUSWAREHOUSEBRINGINITEM_G__ISOWNERVALID_0_OFFSET))(this);
		}

		::System::Void _FocusWarehouseBringinItem_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS86_0__FOCUSWAREHOUSEBRINGINITEM_B__1_OFFSET))(this);
		}
	};
}

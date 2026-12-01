#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovWarehousePageController; }
namespace MoleMole { class UIZenkovWarehousePageController_Context; }
namespace System { class EventArgs; }

#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS84_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13799630)
#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS84_0__ONUIOPEN_B__0_OFFSET UNITYSDK_OFFSET(0x13799640)
#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS84_0__ONUIOPEN_B__1_OFFSET UNITYSDK_OFFSET(0x13799660)
#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS84_0__ONUIOPEN_B__2_OFFSET UNITYSDK_OFFSET(0x137996B0)
#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS84_0__ONUIOPEN_B__3_OFFSET UNITYSDK_OFFSET(0x13799830)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovWarehousePageController___c__DisplayClass84_0_TypeDefinitionIndex = 57591;

	class UIZenkovWarehousePageController___c__DisplayClass84_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovWarehousePageController* __4__this; // 0x10
		::MoleMole::UIZenkovWarehousePageController_Context* warehouseContext; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS84_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnUIOpen_b__0(::System::EventArgs* _)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS84_0__ONUIOPEN_B__0_OFFSET))(this, _);
		}

		::System::Boolean _OnUIOpen_b__1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS84_0__ONUIOPEN_B__1_OFFSET))(this);
		}

		::System::Boolean _OnUIOpen_b__2()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS84_0__ONUIOPEN_B__2_OFFSET))(this);
		}

		::System::Void _OnUIOpen_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS84_0__ONUIOPEN_B__3_OFFSET))(this);
		}
	};
}

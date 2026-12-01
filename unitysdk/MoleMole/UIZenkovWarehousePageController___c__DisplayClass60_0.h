#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIZenkovWarehousePageController_WarehouseKeycard.h"
#include "unitysdk/System/Object.h"

class EPMDBILOIEH;
namespace MoleMole { class UIZenkovWarehousePageController; }
namespace MoleMole { class UIZenkovWarehousePageController_Context; }

#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS60_0__CTOR_OFFSET UNITYSDK_OFFSET(0x171FC1B0)
#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS60_0__TRYSHOWWAREHOUSEKEYCARDTIP_B__0_OFFSET UNITYSDK_OFFSET(0x171FC1C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovWarehousePageController___c__DisplayClass60_0_TypeDefinitionIndex = 57581;

	class UIZenkovWarehousePageController___c__DisplayClass60_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovWarehousePageController_Context* context; // 0x10
		::MoleMole::UIZenkovWarehousePageController* __4__this; // 0x18
		::System::Int32 generation; // 0x20
		::MoleMole::UIZenkovWarehousePageController_WarehouseKeycard keycard; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS60_0__CTOR_OFFSET))(this);
		}

		::System::Void _TryShowWarehouseKeycardTip_b__0(::EPMDBILOIEH* result)
		{
			return ((::System::Void(*)(::PVOID, ::EPMDBILOIEH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS60_0__TRYSHOWWAREHOUSEKEYCARDTIP_B__0_OFFSET))(this, result);
		}
	};
}

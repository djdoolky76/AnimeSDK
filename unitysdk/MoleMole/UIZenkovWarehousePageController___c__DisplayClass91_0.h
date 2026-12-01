#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ_HAGNFMKMCPA;
namespace MoleMole { class UIZenkovWarehousePageController; }
namespace MoleMole { class UIZenkovWarehousePageController_Context; }

#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS91_0__CTOR_OFFSET UNITYSDK_OFFSET(0x10D16930)
#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS91_0__TRYSHOWSETTLETRANSFERDIALOG_B__0_OFFSET UNITYSDK_OFFSET(0x10D16940)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovWarehousePageController___c__DisplayClass91_0_TypeDefinitionIndex = 57576;

	class UIZenkovWarehousePageController___c__DisplayClass91_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovWarehousePageController_Context* warehouseContext; // 0x10
		::MoleMole::UIZenkovWarehousePageController* __4__this; // 0x18
		::NLIHOEHICEJ_HAGNFMKMCPA* transferData; // 0x20
		::System::Int32 sequenceGeneration; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS91_0__CTOR_OFFSET))(this);
		}

		::System::Void _TryShowSettleTransferDialog_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS91_0__TRYSHOWSETTLETRANSFERDIALOG_B__0_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class FCJLCKKCMIP_JCJJINHCHPN;
class KGAEGGJLLHK;

#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER_WAREHOUSEKEYCARD__CTOR_OFFSET UNITYSDK_OFFSET(0x81C410)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovWarehousePageController_WarehouseKeycard_TypeDefinitionIndex = 57585;

	struct alignas(4) UIZenkovWarehousePageController_WarehouseKeycard
	{
		::System::UInt32 BagId; // 0x10
		::System::UInt32 BagType; // 0x14
		::System::UInt32 SlotId; // 0x18
		::System::UInt32 ItemId; // 0x1C
		::System::UInt32 Num; // 0x20
		::System::UInt32 UseCnt; // 0x24

		::System::Void _ctor(::FCJLCKKCMIP_JCJJINHCHPN* bag, ::System::Int32 slotId, ::KGAEGGJLLHK* item)
		{
			return ((::System::Void(*)(::PVOID, ::FCJLCKKCMIP_JCJJINHCHPN*, ::System::Int32, ::KGAEGGJLLHK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER_WAREHOUSEKEYCARD__CTOR_OFFSET))(this, bag, slotId, item);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class CANALDOIHPD;
class GGHGAAEGOAM;
namespace MoleMole { class UIBangkovBagSubPanelWidgetController; }
namespace MoleMole { class UIBangkovGodownWidgetController; }
namespace System { class Object; }

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovWarehousePageController___c__DisplayClass74_1_TypeDefinitionIndex = 57587;

	template <typename T>
	struct alignas(8) UIZenkovWarehousePageController___c__DisplayClass74_1
	{
		::MoleMole::UIBangkovGodownWidgetController* godownWidget; // 0x10
		::GGHGAAEGOAM* bagVM; // 0x18
		::System::Object* widgetContext; // 0x20
		::CANALDOIHPD* godownVM; // 0x28
		::MoleMole::UIBangkovBagSubPanelWidgetController* bagWidget; // 0x30
		::System::Boolean isWarehouse; // 0x38
		::System::Byte _padding0[0x3];
		::System::Int32 pageIndex; // 0x3C
		::System::Int32 tabIndex; // 0x40
	};
}

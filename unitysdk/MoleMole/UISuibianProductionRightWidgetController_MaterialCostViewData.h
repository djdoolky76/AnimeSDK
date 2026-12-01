#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class JNHKEENAHLC;

namespace MoleMole
{
	inline static constexpr unsigned int UISuibianProductionRightWidgetController_MaterialCostViewData_TypeDefinitionIndex = 42828;

	struct alignas(8) UISuibianProductionRightWidgetController_MaterialCostViewData
	{
		::System::Int32 ItemID; // 0x10
		::System::Int32 SingleCostCount; // 0x14
		::JNHKEENAHLC* ViewData; // 0x18
	};
}

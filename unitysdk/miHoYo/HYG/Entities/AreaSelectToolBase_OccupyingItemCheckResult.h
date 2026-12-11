#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AreaSelectToolBase_OccupyingItemCheckResult_TypeDefinitionIndex = 1353;

	enum class AreaSelectToolBase_OccupyingItemCheckResult : ::System::Int32
	{
		None = 0,
		RecycleItemToBackpack = 1,
		RecycleItemToWarehouse = 2,
		NoStorageCapacity = 3,
		ClearItem = 4,
		IllegalItem = 5,
		RecycleAndClearItem = 6,
	};
}

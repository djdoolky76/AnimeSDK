#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlacementLocator_SortingOrder_TypeDefinitionIndex = 6691;

	enum class PlacementLocator_SortingOrder : ::System::Int32
	{
		ByDistance = 0,
		ByHeight = 1,
	};
}

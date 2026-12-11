#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlacementValidator_CollectionLogicalOperation_TypeDefinitionIndex = 123;

	enum class PlacementValidator_CollectionLogicalOperation : ::System::Int32
	{
		And = 0,
		Or = 1,
	};
}

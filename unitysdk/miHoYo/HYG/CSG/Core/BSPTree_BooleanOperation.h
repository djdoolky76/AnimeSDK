#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::CSG::Core
{
	inline static constexpr unsigned int BSPTree_BooleanOperation_TypeDefinitionIndex = 7406;

	enum class BSPTree_BooleanOperation : ::System::Int32
	{
		Union = 0,
		Intersect = 1,
		Subtract = 2,
	};
}

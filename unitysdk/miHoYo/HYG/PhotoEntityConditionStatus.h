#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PhotoEntityConditionStatus_TypeDefinitionIndex = 983;

	enum class PhotoEntityConditionStatus : ::System::Int32
	{
		Matched = 0,
		NotMatched = 1,
		InvalidExpression = 2,
	};
}

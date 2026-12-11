#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::StateMachine
{
	inline static constexpr unsigned int ComparisonOperation_TypeDefinitionIndex = 60979;

	enum class ComparisonOperation : ::System::Int32
	{
		Equal = 0,
		NotEqual = 1,
		LessThan = 2,
		LessOrEqual = 3,
		GreaterThan = 4,
		GreaterOrEqual = 5,
	};
}

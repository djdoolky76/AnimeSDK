#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RelationalOperator_TypeDefinitionIndex = 19005;

	enum class RelationalOperator : ::System::Int32
	{
		Greater = 0,
		GreaterOrEqual = 1,
		Equal = 2,
		Lesser = 3,
		LesserOrEqual = 4,
		NotEqual = 5,
	};
}

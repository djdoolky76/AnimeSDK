#pragma once
#include "unitysdk/unitysdk.h"

namespace Animancer
{
	inline static constexpr unsigned int Validate_Value_TypeDefinitionIndex = 58142;

	enum class Validate_Value : ::System::Int32
	{
		Any = 0,
		ZeroToOne = 1,
		IsNotNegative = 2,
		IsFinite = 3,
		IsFiniteOrNaN = 4,
	};
}

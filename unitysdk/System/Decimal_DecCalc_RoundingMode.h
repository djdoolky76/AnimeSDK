#pragma once
#include "unitysdk/unitysdk.h"

namespace System
{
	inline static constexpr unsigned int Decimal_DecCalc_RoundingMode_TypeDefinitionIndex = 43415;

	enum class Decimal_DecCalc_RoundingMode : ::System::Int32
	{
		ToEven = 0,
		AwayFromZero = 1,
		Truncate = 2,
		Floor = 3,
		Ceiling = 4,
	};
}

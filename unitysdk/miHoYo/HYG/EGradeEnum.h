#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EGradeEnum_TypeDefinitionIndex = 12569;

	enum class EGradeEnum : ::System::Int32
	{
		Low = 0,
		Middle = 1,
		High = 2,
		VeryHigh = 3,
		Custom = 4,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CheckCollisionType_TypeDefinitionIndex = 15366;

	enum class CheckCollisionType : ::System::Int32
	{
		LowToHigh = 0,
		HighToLow = 1,
		River = 2,
		Cross = 3,
	};
}

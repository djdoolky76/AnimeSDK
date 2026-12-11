#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ETimeMappingType_TypeDefinitionIndex = 1984;

	enum class ETimeMappingType : ::System::Int32
	{
		None = 0,
		Spring = 1,
		Summer = 2,
		Autumn = 3,
		Winter = 4,
		LongDay = 5,
	};
}

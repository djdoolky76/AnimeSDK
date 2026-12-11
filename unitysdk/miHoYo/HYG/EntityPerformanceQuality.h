#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityPerformanceQuality_TypeDefinitionIndex = 25657;

	enum class EntityPerformanceQuality : ::System::Int32
	{
		InView_Near = 0,
		InView_Mid = 1,
		InView_Far = 2,
		OutOfView_Near = 4,
		OutOfView_Mid = 5,
		OutOfView_Far = 6,
	};
}

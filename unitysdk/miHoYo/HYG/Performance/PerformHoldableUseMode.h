#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformHoldableUseMode_TypeDefinitionIndex = 25071;

	enum class PerformHoldableUseMode : ::System::Int32
	{
		UseLv1 = 0,
		UseLv2 = 1,
		CustomTag = 2,
	};
}

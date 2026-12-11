#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int LookatRule_TypeDefinitionIndex = 11343;

	enum class LookatRule : ::System::Int32
	{
		Manual = 0,
		Auto = 1,
	};
}

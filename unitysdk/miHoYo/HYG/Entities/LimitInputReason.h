#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LimitInputReason_TypeDefinitionIndex = 4179;

	enum class LimitInputReason : ::System::Int32
	{
		Permission = 0,
		PerformItem = 1,
		HandHolding = 2,
		Force = 3,
		ATLLimit = 4,
		TagLimit = 5,
	};
}

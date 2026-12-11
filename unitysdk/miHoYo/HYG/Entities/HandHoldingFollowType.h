#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int HandHoldingFollowType_TypeDefinitionIndex = 10694;

	enum class HandHoldingFollowType : ::System::Int32
	{
		None = 0,
		Straight = 1,
		NavPath = 2,
		Force = 3,
	};
}

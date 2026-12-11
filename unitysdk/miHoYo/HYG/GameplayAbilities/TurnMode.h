#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int TurnMode_TypeDefinitionIndex = 16429;

	enum class TurnMode : ::System::Int32
	{
		Closest = 1,
		LeftSide = 2,
		RightSide = 3,
		BigAngleSide = 4,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAPangxieState_TypeDefinitionIndex = 17442;

	enum class DOAPangxieState : ::System::Int32
	{
		None = 0,
		Idle = 1,
		Move = 2,
		Feed = 3,
		FleeIdle = 4,
		FleedMove = 5,
		Exhausted = 6,
	};
}

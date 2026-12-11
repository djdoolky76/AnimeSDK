#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAHoldState_TypeDefinitionIndex = 1740;

	enum class DOAHoldState : ::System::Int32
	{
		None = 0,
		Idle = 1,
		Moving = 2,
		Fail = 3,
		MoveStop = 4,
		Rotating = 5,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAJijuxieState_TypeDefinitionIndex = 21774;

	enum class DOAJijuxieState : ::System::Int32
	{
		None = 0,
		Idle = 1,
		Move = 2,
		Flee = 3,
		HideStart = 4,
		HideLoop = 5,
		HideEnd = 6,
		Feed = 7,
	};
}

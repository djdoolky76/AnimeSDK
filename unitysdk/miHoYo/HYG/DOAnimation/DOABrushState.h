#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOABrushState_TypeDefinitionIndex = 11238;

	enum class DOABrushState : ::System::Int32
	{
		None = 0,
		Idle = 1,
		Moving = 2,
		MoveStop = 3,
	};
}

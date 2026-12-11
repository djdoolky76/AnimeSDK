#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ToolSwitchingState_TypeDefinitionIndex = 9541;

	enum class ToolSwitchingState : ::System::Int32
	{
		Uninitialized = 0,
		Showing = 1,
		ToHiding = 2,
		Hiding = 3,
		ToShowing = 4,
		Switching = 5,
	};
}

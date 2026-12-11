#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCMove_LocomotionModeRule_TypeDefinitionIndex = 8353;

	enum class LCMove_LocomotionModeRule : ::System::Int32
	{
		Simultaneous = 0,
		Interrupt = 1,
		Ignore = 2,
	};
}

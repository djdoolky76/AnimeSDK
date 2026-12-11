#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AvoidManeuverState_TypeDefinitionIndex = 21898;

	enum class AvoidManeuverState : ::System::Int32
	{
		None = 0,
		Brake = 1,
		HorizontalTurn = 2,
		VerticalEscape = 3,
		Recover = 4,
	};
}

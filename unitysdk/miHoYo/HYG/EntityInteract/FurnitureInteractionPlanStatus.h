#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::EntityInteract
{
	inline static constexpr unsigned int FurnitureInteractionPlanStatus_TypeDefinitionIndex = 7937;

	enum class FurnitureInteractionPlanStatus : ::System::Int32
	{
		InvalidInput = 0,
		Planned = 1,
		AlreadySatisfied = 2,
		WaitingForState = 3,
		Unreachable = 4,
		UnsupportedGoal = 5,
		NotReady = 6,
		UnsupportedTarget = 7,
	};
}

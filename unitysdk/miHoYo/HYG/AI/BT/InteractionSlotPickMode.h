#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int InteractionSlotPickMode_TypeDefinitionIndex = 8311;

	enum class InteractionSlotPickMode : ::System::Int32
	{
		InteractionScore = 0,
		Nearest = 1,
		FacingAngle = 2,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int StarDoorState_TypeDefinitionIndex = 25411;

	enum class StarDoorState : ::System::Int32
	{
		Unrevealed = 0,
		Revealing = 1,
		Locked = 2,
		Unlocking = 3,
		Unlocked = 4,
	};
}

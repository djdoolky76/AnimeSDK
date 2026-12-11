#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FishState_TypeDefinitionIndex = 15713;

	enum class FishState : ::System::Int32
	{
		UnInitialized = 0,
		Appearing = 1,
		Idle = 2,
		PreparingEat = 3,
		TryEating = 4,
		Biting = 5,
	};
}

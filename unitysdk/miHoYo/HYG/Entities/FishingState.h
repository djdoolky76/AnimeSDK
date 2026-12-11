#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FishingState_TypeDefinitionIndex = 16897;

	enum class FishingState : ::System::Int32
	{
		Idle = 0,
		Throw = 1,
		Wait = 2,
		Touch = 3,
		Eat = 4,
		Struggle = 5,
		Lose = 6,
		Success = 7,
		GetEmpty = 8,
		Perform = 9,
	};
}

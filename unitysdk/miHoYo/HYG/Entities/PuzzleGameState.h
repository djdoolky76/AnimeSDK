#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PuzzleGameState_TypeDefinitionIndex = 9141;

	enum class PuzzleGameState : ::System::Int32
	{
		Inactive = 0,
		Available = 1,
		Triggered = 2,
		RewardSpawned = 3,
		Completed = 4,
	};
}

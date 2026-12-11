#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryFishTankMono_Fish_FishAnimState_TypeDefinitionIndex = 15159;

	enum class GalleryFishTankMono_Fish_FishAnimState : ::System::Int32
	{
		Swim = 0,
		TurnLeft = 1,
		TurnRight = 2,
		Idle = 3,
		FlauntStart = 4,
		FlauntLoop = 5,
		FlauntEnd = 6,
		Inflate = 7,
		Bump = 8,
		SwimToPlayer = 9,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GroundSourceType_TypeDefinitionIndex = 1730;

	enum class GroundSourceType : ::System::Int32
	{
		Performance = 0,
		MoveTask = 1,
		Gameplay = 2,
		Debug = 3,
		InitNoGravity = 4,
		Mission = 5,
		FurnInteract = 6,
	};
}

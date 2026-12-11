#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CreatureMoveMode_TypeDefinitionIndex = 4189;

	enum class CreatureMoveMode : ::System::Int32
	{
		Idle = 0,
		MoveToSyncPosition = 1,
		Circle = 2,
		AttachedToCreaturePoint = 3,
		Teleport = 4,
		Custom = 5,
	};
}

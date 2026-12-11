#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CreatureMoveCommandEventType_TypeDefinitionIndex = 13849;

	enum class CreatureMoveCommandEventType : ::System::Int32
	{
		CommandComplete = 0,
		CommandTimeout = 1,
		CollisionDetected = 2,
		NoiseDetected = 3,
	};
}

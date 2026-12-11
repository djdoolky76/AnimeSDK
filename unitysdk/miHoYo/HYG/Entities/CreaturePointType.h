#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CreaturePointType_TypeDefinitionIndex = 4600;

	enum class CreaturePointType : ::System::Byte
	{
		Invalid = 0,
		Hovering = 1,
		Resting = 2,
		Spawning = 3,
		Feeding = 4,
		Fighting = 5,
		WaterDipping = 6,
		Hiding = 7,
		Attaching = 8,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ShovelActionType_TypeDefinitionIndex = 20026;

	enum class ShovelActionType : ::System::Int32
	{
		Unknown = 0,
		Dig = 1,
		Shovel = 2,
		Fill = 3,
		Bounce = 4,
		Miss = 5,
		Bury = 6,
		Plant = 7,
		DigAndPlant = 8,
		EcologyCapacityLimit = 9,
		PacketFull = 10,
	};
}

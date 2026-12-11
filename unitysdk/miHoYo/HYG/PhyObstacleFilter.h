#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PhyObstacleFilter_TypeDefinitionIndex = 21488;

	enum class PhyObstacleFilter : ::System::Int32
	{
		FlyObstacle = 134234369,
		InsectFlyObstacle = 134299905,
		TerrainObstacle = 256,
		InteractMoveObstacle = 134234368,
		NPCSightObstacle = 134234369,
		BubbleObstacle = 769,
	};
}

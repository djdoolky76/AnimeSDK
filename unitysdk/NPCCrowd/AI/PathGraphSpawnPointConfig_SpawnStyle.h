#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int PathGraphSpawnPointConfig_SpawnStyle_TypeDefinitionIndex = 60560;

	enum class PathGraphSpawnPointConfig_SpawnStyle : ::System::Int32
	{
		MoveToSplineEndPoint = 4,
		MoveBlendWithSplinePoints = 6,
		MoveToSplineStartPoint = 3,
		TeleportToSplineEndPoint = 1,
		MoveToSplineNearestPoint = 5,
		TeleportToSplineStartPoint = 0,
		TeleportToSplineNearestPoint = 2,
	};
}

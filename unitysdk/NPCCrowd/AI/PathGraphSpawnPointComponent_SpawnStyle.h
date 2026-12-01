#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int PathGraphSpawnPointComponent_SpawnStyle_TypeDefinitionIndex = 84047;

	enum class PathGraphSpawnPointComponent_SpawnStyle : ::System::Int32
	{
		MoveToSplineEndPoint = 4,
		TeleportToSplineStartPoint = 0,
		TeleportToSplineNearestPoint = 2,
		MoveToSplineStartPoint = 3,
		MoveToSplineNearestPoint = 5,
		TeleportToSplineEndPoint = 1,
		MoveBlendWithSplinePoints = 6,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int PathGraphExitPointComponent_ExitStyle_TypeDefinitionIndex = 90553;

	enum class PathGraphExitPointComponent_ExitStyle : ::System::Int32
	{
		MoveBlendWithSplinePoints = 6,
		MoveFromSplineEndPoint = 4,
		ExitAtSplineEndPoint = 1,
		MoveFromSplineNearestPoint = 5,
		MoveFromSplineStartPoint = 3,
		ExitAtSplineStartPoint = 0,
		ExitAtSplineNearestPoint = 2,
	};
}

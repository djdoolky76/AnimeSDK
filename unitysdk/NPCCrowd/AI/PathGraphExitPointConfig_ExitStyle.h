#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int PathGraphExitPointConfig_ExitStyle_TypeDefinitionIndex = 58001;

	enum class PathGraphExitPointConfig_ExitStyle : ::System::Int32
	{
		MoveFromSplineEndPoint = 4,
		ExitAtSplineNearestPoint = 2,
		ExitAtSplineStartPoint = 0,
		MoveFromSplineNearestPoint = 5,
		ExitAtSplineEndPoint = 1,
		MoveBlendWithSplinePoints = 6,
		MoveFromSplineStartPoint = 3,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int PathGraphSplineConfig_PathGraphPointRegionTypeMask_TypeDefinitionIndex = 85497;

	enum class PathGraphSplineConfig_PathGraphPointRegionTypeMask : ::System::Int32
	{
		Slope = 4,
		TurnLeft = 64,
		DownwardSlope = 32,
		FlatGround = 1,
		UpwardSlope = 16,
		StairTransition = 8,
		TurnRight = 128,
		None = 0,
		Stair = 2,
	};
}

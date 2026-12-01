#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int PathGraphSplineConfig_PathGraphPointRegionType_TypeDefinitionIndex = 85502;

	enum class PathGraphSplineConfig_PathGraphPointRegionType : ::System::Int32
	{
		FlatGround = 0,
		StairTransition = 3,
		BumpyGround = 4,
		Slope = 2,
		Stair = 1,
	};
}

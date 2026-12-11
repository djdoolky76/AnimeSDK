#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PerfTargetFace_TypeDefinitionIndex = 2877;

	enum class PerfTargetFace : ::System::Int32
	{
		FrontZ = 0,
		BackNegZ = 1,
		RightX = 2,
		LeftNegX = 3,
		TopY = 4,
		BottomNegY = 5,
		AutoNearestToPlayer = 6,
	};
}

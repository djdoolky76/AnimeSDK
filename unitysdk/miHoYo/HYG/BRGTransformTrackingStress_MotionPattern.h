#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BRGTransformTrackingStress_MotionPattern_TypeDefinitionIndex = 16245;

	enum class BRGTransformTrackingStress_MotionPattern : ::System::Int32
	{
		Wave = 0,
		Orbit = 1,
		Expand = 2,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTPosMoveApplyMode_TypeDefinitionIndex = 25373;

	enum class PTPosMoveApplyMode : ::System::Int32
	{
		NavigationMove = 0,
		DirectTransform = 1,
		InstantPose = 2,
	};
}

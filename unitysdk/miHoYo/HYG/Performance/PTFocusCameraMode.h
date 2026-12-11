#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTFocusCameraMode_TypeDefinitionIndex = 20682;

	enum class PTFocusCameraMode : ::System::Int32
	{
		FocusGroup = 0,
		SingleTarget = 1,
		CustomCoord = 2,
	};
}

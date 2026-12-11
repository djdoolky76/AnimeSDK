#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::InputFramework
{
	inline static constexpr unsigned int AxisComponent_TypeDefinitionIndex = 7750;

	enum class AxisComponent : ::System::Int32
	{
		X = 0,
		Y = 1,
		Magnitude = 2,
	};
}

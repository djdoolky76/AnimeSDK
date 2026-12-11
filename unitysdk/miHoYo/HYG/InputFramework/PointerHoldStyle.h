#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::InputFramework
{
	inline static constexpr unsigned int PointerHoldStyle_TypeDefinitionIndex = 2261;

	enum class PointerHoldStyle : ::System::Int32
	{
		WhilePressed = 0,
		Toggle = 1,
	};
}

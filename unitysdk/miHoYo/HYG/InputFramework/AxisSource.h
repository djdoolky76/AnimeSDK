#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::InputFramework
{
	inline static constexpr unsigned int AxisSource_TypeDefinitionIndex = 13826;

	enum class AxisSource : ::System::Int32
	{
		None = 0,
		MouseScroll = 1,
		MouseDelta = 2,
		MousePosition = 3,
		TouchPinch = 4,
		GamepadLeftStick = 5,
		GamepadRightStick = 6,
	};
}

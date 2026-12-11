#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int ControlModeType_TypeDefinitionIndex = 7475;

	enum class ControlModeType : ::System::Int32
	{
		TouchScreen = 0,
		KeyboardWithMouse = 1,
		Joypad = 2,
	};
}

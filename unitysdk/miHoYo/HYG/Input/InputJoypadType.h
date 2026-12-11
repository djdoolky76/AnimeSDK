#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int InputJoypadType_TypeDefinitionIndex = 3394;

	enum class InputJoypadType : ::System::Int32
	{
		Invalid = 0,
		Xbox360Joypad = 1,
		DualShock4Joypad = 2,
		DualSenseJoypad = 3,
		OtherController = 4,
		SwitchJoypad = 5,
	};
}

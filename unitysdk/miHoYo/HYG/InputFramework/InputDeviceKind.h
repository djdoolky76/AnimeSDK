#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::InputFramework
{
	inline static constexpr unsigned int InputDeviceKind_TypeDefinitionIndex = 15230;

	enum class InputDeviceKind : ::System::Int32
	{
		KeyboardMouse = 0,
		Touch = 1,
		Gamepad = 2,
	};
}

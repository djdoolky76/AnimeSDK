#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::InputFramework
{
	inline static constexpr unsigned int GamepadStick_TypeDefinitionIndex = 19931;

	enum class GamepadStick : ::System::Int32
	{
		Left = 0,
		Right = 1,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::InputFramework
{
	inline static constexpr unsigned int GamepadButtonId_TypeDefinitionIndex = 15255;

	enum class GamepadButtonId : ::System::Int32
	{
		None = 0,
		South = 1,
		East = 2,
		West = 3,
		North = 4,
		L1 = 5,
		R1 = 6,
		L2 = 7,
		R2 = 8,
		L3 = 9,
		R3 = 10,
		DpadUp = 11,
		DpadDown = 12,
		DpadLeft = 13,
		DpadRight = 14,
		Options = 15,
		Share = 16,
		TouchpadButton = 17,
	};
}

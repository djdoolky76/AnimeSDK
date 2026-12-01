#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int GamepadButtonEx_TypeDefinitionIndex = 40539;

	enum class GamepadButtonEx : ::System::Int32
	{
		LStickDown = 1,
		LStickLeft = 2,
		RStickUp = 4,
		LStickUp = 0,
		RStickRight = 7,
		RStickDown = 5,
		RStickLeft = 6,
		LStickRight = 3,
	};
}

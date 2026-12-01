#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int SpecialGamepadInputHintType_TypeDefinitionIndex = 79771;

	enum class SpecialGamepadInputHintType : ::System::Int32
	{
		DPadLeftRight = 5,
		DPadUpDown = 4,
		DPadUpDownLeftRight = 3,
		RightStick = 2,
		MouseMiddleButtonScroll = 6,
		None = 0,
		LeftStick = 1,
	};
}

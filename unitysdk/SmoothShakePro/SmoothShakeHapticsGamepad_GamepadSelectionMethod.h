#pragma once
#include "unitysdk/unitysdk.h"

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeHapticsGamepad_GamepadSelectionMethod_TypeDefinitionIndex = 60349;

	enum class SmoothShakeHapticsGamepad_GamepadSelectionMethod : ::System::Int32
	{
		FirstConnected = 0,
		LastConnected = 1,
		Current = 2,
		CustomIndex = 3,
		All = 4,
	};
}

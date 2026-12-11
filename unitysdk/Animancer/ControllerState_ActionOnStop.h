#pragma once
#include "unitysdk/unitysdk.h"

namespace Animancer
{
	inline static constexpr unsigned int ControllerState_ActionOnStop_TypeDefinitionIndex = 58100;

	enum class ControllerState_ActionOnStop : ::System::Int32
	{
		DefaultState = 0,
		RewindTime = 1,
		Continue = 2,
	};
}

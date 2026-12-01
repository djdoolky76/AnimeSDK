#pragma once
#include "unitysdk/unitysdk.h"

namespace ParadoxNotion
{
	inline static constexpr unsigned int PressTypes_TypeDefinitionIndex = 30272;

	enum class PressTypes : ::System::Int32
	{
		Down = 0,
		Pressed = 2,
		Up = 1,
	};
}

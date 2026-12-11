#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MouseButton_TypeDefinitionIndex = 49383;

	enum class MouseButton : ::System::Int32
	{
		LeftMouse = 0,
		RightMouse = 1,
		MiddleMouse = 2,
	};
}

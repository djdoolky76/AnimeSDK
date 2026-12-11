#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int NavigationMoveEvent_Direction_TypeDefinitionIndex = 49077;

	enum class NavigationMoveEvent_Direction : ::System::Int32
	{
		None = 0,
		Left = 1,
		Up = 2,
		Right = 3,
		Down = 4,
		Next = 5,
		Previous = 6,
	};
}

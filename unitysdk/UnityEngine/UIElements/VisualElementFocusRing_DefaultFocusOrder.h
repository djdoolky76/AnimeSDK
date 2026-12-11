#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElementFocusRing_DefaultFocusOrder_TypeDefinitionIndex = 48579;

	enum class VisualElementFocusRing_DefaultFocusOrder : ::System::Int32
	{
		ChildOrder = 0,
		PositionXY = 1,
		PositionYX = 2,
	};
}

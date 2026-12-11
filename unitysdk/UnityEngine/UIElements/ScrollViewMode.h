#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ScrollViewMode_TypeDefinitionIndex = 49454;

	enum class ScrollViewMode : ::System::Int32
	{
		Vertical = 0,
		Horizontal = 1,
		VerticalAndHorizontal = 2,
	};
}

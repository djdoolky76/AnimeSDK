#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ClampedDragger_1_DragDirection_TypeDefinitionIndex = 48771;

	enum class ClampedDragger_1_DragDirection : ::System::Int32
	{
		None = 0,
		LowToHigh = 1,
		HighToLow = 2,
		Free = 4,
	};
}

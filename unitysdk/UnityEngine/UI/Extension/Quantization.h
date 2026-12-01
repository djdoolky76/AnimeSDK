#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int Quantization_TypeDefinitionIndex = 77544;

	enum class Quantization : ::System::Int32
	{
		ScrollDeltaX = 3,
		DragDeltaX = 1,
		DragDeltaY = 2,
		ScrollDeltaY = 4,
		None = 0,
		DragTwoPoint = 5,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DragVisualMode_TypeDefinitionIndex = 49464;

	enum class DragVisualMode : ::System::Int32
	{
		None = 0,
		Copy = 1,
		Move = 2,
		Rejected = 3,
	};
}

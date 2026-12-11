#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugValidationMode_TypeDefinitionIndex = 61723;

	enum class DebugValidationMode : ::System::Int32
	{
		None = 0,
		HighlightNanInfNegative = 1,
		HighlightOutsideOfRange = 2,
	};
}

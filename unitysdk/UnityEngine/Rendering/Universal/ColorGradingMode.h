#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ColorGradingMode_TypeDefinitionIndex = 48051;

	enum class ColorGradingMode : ::System::Int32
	{
		LowDynamicRange = 0,
		HighDynamicRange = 1,
	};
}

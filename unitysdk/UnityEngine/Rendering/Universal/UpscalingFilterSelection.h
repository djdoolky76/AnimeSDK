#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UpscalingFilterSelection_TypeDefinitionIndex = 48115;

	enum class UpscalingFilterSelection : ::System::Int32
	{
		Auto = 0,
		Linear = 1,
		Point = 2,
		FSR = 3,
	};
}

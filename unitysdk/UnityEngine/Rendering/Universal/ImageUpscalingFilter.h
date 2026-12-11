#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ImageUpscalingFilter_TypeDefinitionIndex = 48435;

	enum class ImageUpscalingFilter : ::System::Int32
	{
		Linear = 0,
		Point = 1,
		FSR = 2,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SoftShadowQuality_TypeDefinitionIndex = 47270;

	enum class SoftShadowQuality : ::System::Int32
	{
		UsePipelineSettings = 0,
		Low = 1,
		Medium = 2,
		High = 3,
		Ultra = 4,
	};
}

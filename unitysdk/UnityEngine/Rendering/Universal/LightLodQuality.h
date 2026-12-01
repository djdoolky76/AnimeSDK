#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LightLodQuality_TypeDefinitionIndex = 28081;

	enum class LightLodQuality : ::System::Int32
	{
		Low = 3,
		Middle = 2,
		VeryHigh = 0,
		High = 1,
		Disable = -1,
	};
}

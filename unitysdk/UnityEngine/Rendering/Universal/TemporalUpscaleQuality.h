#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TemporalUpscaleQuality_TypeDefinitionIndex = 47433;

	enum class TemporalUpscaleQuality : ::System::Int32
	{
		NativeAA = 0,
		Quality = 1,
		Balanced = 2,
		Performance = 3,
		UltraPerformance = 4,
	};
}

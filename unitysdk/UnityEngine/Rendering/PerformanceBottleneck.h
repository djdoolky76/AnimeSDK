#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int PerformanceBottleneck_TypeDefinitionIndex = 54203;

	enum class PerformanceBottleneck : ::System::Int32
	{
		Indeterminate = 0,
		PresentLimited = 1,
		CPU = 2,
		GPU = 3,
		Balanced = 4,
	};
}

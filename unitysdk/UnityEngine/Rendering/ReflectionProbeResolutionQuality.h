#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ReflectionProbeResolutionQuality_TypeDefinitionIndex = 52008;

	enum class ReflectionProbeResolutionQuality : ::System::Int32
	{
		UsePipelineSettings = 0,
		Low = 1,
		Medium = 2,
		High = 3,
	};
}

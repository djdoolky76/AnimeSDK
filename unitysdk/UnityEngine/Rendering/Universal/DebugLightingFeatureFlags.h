#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugLightingFeatureFlags_TypeDefinitionIndex = 61714;

	enum class DebugLightingFeatureFlags : ::System::Int32
	{
		None = 0,
		GlobalIllumination = 1,
		MainLight = 2,
		AdditionalLights = 4,
		VertexLighting = 8,
		Emission = 16,
		AmbientOcclusion = 32,
	};
}

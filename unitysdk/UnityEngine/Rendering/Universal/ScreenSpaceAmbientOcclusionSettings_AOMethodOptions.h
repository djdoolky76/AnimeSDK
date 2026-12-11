#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceAmbientOcclusionSettings_AOMethodOptions_TypeDefinitionIndex = 48443;

	enum class ScreenSpaceAmbientOcclusionSettings_AOMethodOptions : ::System::Int32
	{
		BlueNoise = 0,
		InterleavedGradient = 1,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceAmbientOcclusionSettings_AOSampleOption_TypeDefinitionIndex = 48442;

	enum class ScreenSpaceAmbientOcclusionSettings_AOSampleOption : ::System::Int32
	{
		High = 0,
		Medium = 1,
		Low = 2,
	};
}

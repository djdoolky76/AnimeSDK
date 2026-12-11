#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceAmbientOcclusionSettings_DepthSource_TypeDefinitionIndex = 48440;

	enum class ScreenSpaceAmbientOcclusionSettings_DepthSource : ::System::Int32
	{
		Depth = 0,
		DepthNormals = 1,
	};
}

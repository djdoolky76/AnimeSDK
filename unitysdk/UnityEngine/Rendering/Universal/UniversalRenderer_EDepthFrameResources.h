#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UniversalRenderer_EDepthFrameResources_TypeDefinitionIndex = 47226;

	enum class UniversalRenderer_EDepthFrameResources : ::System::Int32
	{
		cameraDepthTexture = 0,
		cameraHalfCheckerboardDepthTexture = 1,
		cameraQuarterCheckerboardDepthTexture = 2,
		cameraJitteredQuarterCheckerboardDepthTexture = 3,
	};
}

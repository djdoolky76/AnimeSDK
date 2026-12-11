#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_BlurTypes_TypeDefinitionIndex = 47382;

	enum class ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_BlurTypes : ::System::Int32
	{
		Bilateral = 0,
		Gaussian = 1,
		Kawase = 2,
	};
}

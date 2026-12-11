#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_ShaderPasses_TypeDefinitionIndex = 47383;

	enum class ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_ShaderPasses : ::System::Int32
	{
		AmbientOcclusion = 0,
		BilateralBlurHorizontal = 1,
		BilateralBlurVertical = 2,
		BilateralBlurFinal = 3,
		BilateralAfterOpaque = 4,
		GaussianBlurHorizontal = 5,
		GaussianBlurVertical = 6,
		GaussianAfterOpaque = 7,
		KawaseBlur = 8,
		KawaseAfterOpaque = 9,
	};
}

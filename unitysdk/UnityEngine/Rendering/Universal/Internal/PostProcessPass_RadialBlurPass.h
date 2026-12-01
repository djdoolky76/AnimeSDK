#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int PostProcessPass_RadialBlurPass_TypeDefinitionIndex = 28228;

	enum class PostProcessPass_RadialBlurPass : ::System::Int32
	{
		Composite = 4,
		DownSampleEighth = 2,
		RadialBlur = 3,
		RadialBlurWithoutDownSample = 5,
		DownSampleHalf = 0,
		DownSampleQuarter = 1,
	};
}

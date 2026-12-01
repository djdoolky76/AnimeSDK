#pragma once
#include "unitysdk/unitysdk.h"

namespace PostProcess::MKGlow
{
	inline static constexpr unsigned int Effect_ShaderRenderPass_TypeDefinitionIndex = 27165;

	enum class Effect_ShaderRenderPass : ::System::Int32
	{
		Downsample = 1,
		Presample = 0,
		Upsample = 2,
		Debug = 4,
		Composite = 3,
	};
}

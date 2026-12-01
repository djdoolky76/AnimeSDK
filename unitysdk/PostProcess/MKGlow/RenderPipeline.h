#pragma once
#include "unitysdk/unitysdk.h"

namespace PostProcess::MKGlow
{
	inline static constexpr unsigned int RenderPipeline_TypeDefinitionIndex = 28199;

	enum class RenderPipeline : ::System::Int32
	{
		SRP = 1,
		Legacy = 0,
	};
}

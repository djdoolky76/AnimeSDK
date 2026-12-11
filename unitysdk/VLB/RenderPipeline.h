#pragma once
#include "unitysdk/unitysdk.h"

namespace VLB
{
	inline static constexpr unsigned int RenderPipeline_TypeDefinitionIndex = 59069;

	enum class RenderPipeline : ::System::Int32
	{
		BuiltIn = 0,
		URP = 1,
		HDRP = 2,
	};
}

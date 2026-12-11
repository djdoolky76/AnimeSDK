#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int RendererOverrideOption_TypeDefinitionIndex = 48176;

	enum class RendererOverrideOption : ::System::Int32
	{
		Custom = 0,
		UsePipelineSettings = 1,
	};
}

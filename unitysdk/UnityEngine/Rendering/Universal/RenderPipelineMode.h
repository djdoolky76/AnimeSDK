#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int RenderPipelineMode_TypeDefinitionIndex = 48451;

	enum class RenderPipelineMode : ::System::Int32
	{
		PCConsole = 0,
		Mobile = 1,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraphProfileId_TypeDefinitionIndex = 54107;

	enum class RenderGraphProfileId : ::System::Int32
	{
		CompileRenderGraph = 0,
		ExecuteRenderGraph = 1,
		RenderGraphClear = 2,
		RenderGraphClearDebug = 3,
	};
}

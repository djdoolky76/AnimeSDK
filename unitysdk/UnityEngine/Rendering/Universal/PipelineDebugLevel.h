#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PipelineDebugLevel_TypeDefinitionIndex = 48151;

	enum class PipelineDebugLevel : ::System::Int32
	{
		Disabled = 0,
		Profiling = 1,
	};
}

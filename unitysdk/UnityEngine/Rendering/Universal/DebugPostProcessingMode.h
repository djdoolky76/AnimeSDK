#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugPostProcessingMode_TypeDefinitionIndex = 61720;

	enum class DebugPostProcessingMode : ::System::Int32
	{
		Disabled = 0,
		Auto = 1,
		Enabled = 2,
	};
}

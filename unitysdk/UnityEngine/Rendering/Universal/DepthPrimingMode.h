#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DepthPrimingMode_TypeDefinitionIndex = 48194;

	enum class DepthPrimingMode : ::System::Int32
	{
		Disabled = 0,
		Auto = 1,
		Forced = 2,
	};
}

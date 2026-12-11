#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShEvalMode_TypeDefinitionIndex = 47366;

	enum class ShEvalMode : ::System::Int32
	{
		Auto = 0,
		PerVertex = 1,
		Mixed = 2,
		PerPixel = 3,
	};
}

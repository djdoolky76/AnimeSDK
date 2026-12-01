#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DiaphragmDofScatterMode_TypeDefinitionIndex = 27929;

	enum class DiaphragmDofScatterMode : ::System::Int32
	{
		Off = 0,
		Occlusion = 2,
		Additive = 1,
	};
}

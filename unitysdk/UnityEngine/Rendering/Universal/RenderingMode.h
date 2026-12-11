#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int RenderingMode_TypeDefinitionIndex = 47963;

	enum class RenderingMode : ::System::Int32
	{
		Forward = 0,
		ForwardPlus = 2,
		Deferred = 1,
	};
}

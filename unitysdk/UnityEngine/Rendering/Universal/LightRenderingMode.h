#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LightRenderingMode_TypeDefinitionIndex = 47208;

	enum class LightRenderingMode : ::System::Int32
	{
		Disabled = 0,
		PerVertex = 2,
		PerPixel = 1,
	};
}

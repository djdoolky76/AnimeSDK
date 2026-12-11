#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int LightRenderMode_TypeDefinitionIndex = 52393;

	enum class LightRenderMode : ::System::Int32
	{
		Auto = 0,
		ForcePixel = 1,
		ForceVertex = 2,
	};
}

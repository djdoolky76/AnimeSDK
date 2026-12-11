#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceReflectionFeature_SSRMip_TypeDefinitionIndex = 48375;

	enum class ScreenSpaceReflectionFeature_SSRMip : ::System::Int32
	{
		None = 0,
		Auto = 1,
		Blur = 2,
	};
}

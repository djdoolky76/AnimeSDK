#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_Pass_TypeDefinitionIndex = 48377;

	enum class ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_Pass : ::System::Int32
	{
		HiZ = 0,
		Trace = 1,
		Blur = 2,
		Reproject = 3,
		Composite = 4,
	};
}

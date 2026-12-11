#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugFullScreenMode_TypeDefinitionIndex = 61709;

	enum class DebugFullScreenMode : ::System::Int32
	{
		None = 0,
		Depth = 1,
		AdditionalLightsShadowMap = 2,
		MainLightShadowMap = 3,
		ReflectionProbeAtlas = 4,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugLightingMode_TypeDefinitionIndex = 61718;

	enum class DebugLightingMode : ::System::Int32
	{
		None = 0,
		ShadowCascades = 1,
		LightingWithoutNormalMaps = 2,
		LightingWithNormalMaps = 3,
		Reflections = 4,
		ReflectionsWithSmoothness = 5,
	};
}

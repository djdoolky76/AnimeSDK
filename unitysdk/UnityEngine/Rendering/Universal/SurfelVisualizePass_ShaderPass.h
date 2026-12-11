#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SurfelVisualizePass_ShaderPass_TypeDefinitionIndex = 47865;

	enum class SurfelVisualizePass_ShaderPass : ::System::Int32
	{
		Debug = 0,
		Copy = 1,
		DebugLighting = 2,
		Stats = 3,
	};
}

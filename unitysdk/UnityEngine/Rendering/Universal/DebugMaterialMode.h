#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugMaterialMode_TypeDefinitionIndex = 61722;

	enum class DebugMaterialMode : ::System::Int32
	{
		None = 0,
		Albedo = 1,
		Specular = 2,
		Alpha = 3,
		Smoothness = 4,
		AmbientOcclusion = 5,
		Emission = 6,
		NormalWorldSpace = 7,
		NormalTangentSpace = 8,
		LightingComplexity = 9,
		Metallic = 10,
		SpriteMask = 11,
	};
}

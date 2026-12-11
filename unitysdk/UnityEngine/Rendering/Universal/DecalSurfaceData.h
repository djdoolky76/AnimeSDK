#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalSurfaceData_TypeDefinitionIndex = 47652;

	enum class DecalSurfaceData : ::System::Int32
	{
		Albedo = 0,
		AlbedoNormal = 1,
		AlbedoNormalMAOS = 2,
	};
}

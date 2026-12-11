#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int InstanceFlags_TypeDefinitionIndex = 23875;

	enum class InstanceFlags : ::System::Byte
	{
		None = 0,
		AffectsLightmaps = 1,
		IsShadowsOff = 2,
		IsShadowsOnly = 4,
		HasProgressiveLod = 8,
		SmallMeshCulling = 16,
	};
}

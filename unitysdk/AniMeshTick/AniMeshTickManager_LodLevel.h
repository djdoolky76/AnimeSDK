#pragma once
#include "unitysdk/unitysdk.h"

namespace AniMeshTick
{
	inline static constexpr unsigned int AniMeshTickManager_LodLevel_TypeDefinitionIndex = 54067;

	enum class AniMeshTickManager_LodLevel : ::System::Int32
	{
		Medium = 1,
		Far = 2,
		VeryFar = 3,
		Near = 0,
		Fallback = 4,
	};
}

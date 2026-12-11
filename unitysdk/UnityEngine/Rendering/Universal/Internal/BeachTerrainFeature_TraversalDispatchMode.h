#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BeachTerrainFeature_TraversalDispatchMode_TypeDefinitionIndex = 48323;

	enum class BeachTerrainFeature_TraversalDispatchMode : ::System::Int32
	{
		Indirect = 0,
		FixedUpperBound = 1,
	};
}

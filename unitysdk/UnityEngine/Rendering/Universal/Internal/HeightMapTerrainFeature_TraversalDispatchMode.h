#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int HeightMapTerrainFeature_TraversalDispatchMode_TypeDefinitionIndex = 48217;

	enum class HeightMapTerrainFeature_TraversalDispatchMode : ::System::Int32
	{
		Indirect = 0,
		FixedUpperBound = 1,
	};
}

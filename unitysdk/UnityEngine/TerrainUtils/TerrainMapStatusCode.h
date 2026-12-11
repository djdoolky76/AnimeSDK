#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::TerrainUtils
{
	inline static constexpr unsigned int TerrainMapStatusCode_TypeDefinitionIndex = 61092;

	enum class TerrainMapStatusCode : ::System::Int32
	{
		OK = 0,
		Overlapping = 1,
		SizeMismatch = 4,
		EdgeAlignmentMismatch = 8,
	};
}

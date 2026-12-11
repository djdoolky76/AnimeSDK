#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SurfelGI_DebugMode_TypeDefinitionIndex = 47325;

	enum class SurfelGI_DebugMode : ::System::Int32
	{
		Off = -1,
		VISUALIZE_GI_FULL = 8,
		RTX_SCENE = 9,
		SURFEL = 10,
		SIMPLE_LIGHTING = 11,
		NORMAL = 12,
		WORLD_POS = 13,
		SURFEL_NORMAL = 14,
		APPLY_LIGHTING = 15,
		SURFEL_DEBUG_BIN = 16,
		DEBUG_RADIAL_DEPTH = 17,
	};
}

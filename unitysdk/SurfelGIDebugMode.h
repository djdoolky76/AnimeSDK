#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int SurfelGIDebugMode_TypeDefinitionIndex = 47815;

enum class SurfelGIDebugMode : ::System::Int32
{
	Off = -1,
	VISUALIZE_GI_FULL = 8,
	RTX_SCENE = 9,
	SURFEL = 10,
	SURFEL_DEBUG_BIN = 16,
};

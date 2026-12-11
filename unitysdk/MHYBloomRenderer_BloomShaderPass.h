#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int MHYBloomRenderer_BloomShaderPass_TypeDefinitionIndex = 48183;

enum class MHYBloomRenderer_BloomShaderPass : ::System::Int32
{
	ExtractBrightness = 0,
	Downsample4Tap = 1,
	Downsample4TapAndExtractBrightness = 2,
	Downsample4x = 3,
	Downsample4xAndExtractBrightness = 4,
	ComposeWithTransform = 5,
	DebugComposeBloom = 6,
	DebugBlurredLevel = 7,
};

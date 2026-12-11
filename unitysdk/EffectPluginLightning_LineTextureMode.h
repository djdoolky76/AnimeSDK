#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int EffectPluginLightning_LineTextureMode_TypeDefinitionIndex = 2973;

enum class EffectPluginLightning_LineTextureMode : ::System::Int32
{
	Stretch = 0,
	Tile = 1,
	DistributePerSegment = 2,
	RepeatPerSegment = 3,
};

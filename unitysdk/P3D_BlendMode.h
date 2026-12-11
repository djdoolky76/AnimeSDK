#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int P3D_BlendMode_TypeDefinitionIndex = 18401;

enum class P3D_BlendMode : ::System::Int32
{
	AlphaBlend = 0,
	AlphaBlendRgb = 1,
	AlphaErase = 2,
	AdditiveBlend = 3,
	SubtractiveBlend = 4,
	NormalBlend = 5,
	Replace = 6,
	CustomBlend = 7,
};

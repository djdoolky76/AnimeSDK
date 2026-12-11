#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int ScreenSpaceReflectionResolution_TypeDefinitionIndex = 48088;

enum class ScreenSpaceReflectionResolution : ::System::Int32
{
	Downsampled = 0,
	FullSize = 1,
	Supersampled = 2,
};

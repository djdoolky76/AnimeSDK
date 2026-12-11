#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int Ak3DSpatializationMode_TypeDefinitionIndex = 55869;

enum class Ak3DSpatializationMode : ::System::Byte
{
	AK_SpatializationMode_None = 0,
	AK_SpatializationMode_PositionOnly = 1,
	AK_SpatializationMode_PositionAndOrientation = 2,
	AK_SpatializationMode_Last = 3,
};

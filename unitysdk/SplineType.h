#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int SplineType_TypeDefinitionIndex = 1183;

enum class SplineType : ::System::Int32
{
	Bezier = 0,
	B = 1,
	CatmullRom = 2,
	Hermite = 3,
};

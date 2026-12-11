#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int GeometryUtil_LineIntersectResult_TypeDefinitionIndex = 9279;

enum class GeometryUtil_LineIntersectResult : ::System::Int16
{
	NonIntersect = -2,
	Parallel = -1,
	Intersect = 0,
	Coincide = 1,
};

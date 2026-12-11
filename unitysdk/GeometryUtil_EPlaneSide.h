#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int GeometryUtil_EPlaneSide_TypeDefinitionIndex = 9280;

enum class GeometryUtil_EPlaneSide : ::System::Int32
{
	Left = 0,
	Right = 1,
	Bottom = 2,
	Top = 3,
	Near = 4,
	Far = 5,
};

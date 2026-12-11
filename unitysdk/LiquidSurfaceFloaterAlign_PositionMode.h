#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int LiquidSurfaceFloaterAlign_PositionMode_TypeDefinitionIndex = 16501;

enum class LiquidSurfaceFloaterAlign_PositionMode : ::System::Int32
{
	RotationOnly = 0,
	ProjectPivotOntoPlane = 1,
	SnapPivotToSurfaceAnchor = 2,
};

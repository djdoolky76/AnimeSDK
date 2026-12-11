#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int F573C0ABDAE9B46B_TransformType_TypeDefinitionIndex = 3408;

enum class F573C0ABDAE9B46B_TransformType : ::System::Int32
{
	AlignByPivotTerrainSurface = 0,
	AlignByPivotWaterSurface = 1,
	AlignByRootCellTerrainSurface = 2,
	AlignByPivotHigherSurface = 3,
	AlignByPlane = 4,
	AlignByPivotTerrainSurfaceExcludeEntityCollider = 5,
};

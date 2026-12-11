#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int InternalPlaneTag_TypeDefinitionIndex = 22012;

	enum class InternalPlaneTag : ::System::Int32
	{
		Floor = 0,
		Carpet = 1,
		Ceiling = 2,
		WallFront = 3,
		WallRight = 4,
		WallBack = 5,
		WallLeft = 6,
		WallpaperMaterialData = 7,
		FloorMaterialData = 8,
		AllWalls = 9,
		AllFloorSurfaces = 10,
		AllMaterialData = 11,
		All = 12,
	};
}

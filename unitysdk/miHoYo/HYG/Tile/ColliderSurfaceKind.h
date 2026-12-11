#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int ColliderSurfaceKind_TypeDefinitionIndex = 4657;

	enum class ColliderSurfaceKind : ::System::Int32
	{
		LandTop = 0,
		LandSide = 1,
		WaterTop = 2,
		Cliff = 3,
		RiverTop = 4,
		RiverSide = 5,
		Fall = 6,
		Bottom = 7,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileRotation_TypeDefinitionIndex = 7706;

	enum class TileRotation : ::System::Int32
	{
		None = 0,
		By90Degree = 1,
		By180Degree = 2,
		By270Degree = 3,
	};
}

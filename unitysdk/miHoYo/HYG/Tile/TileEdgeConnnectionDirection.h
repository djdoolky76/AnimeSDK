#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileEdgeConnnectionDirection_TypeDefinitionIndex = 17602;

	enum class TileEdgeConnnectionDirection : ::System::Int32
	{
		Vertical = 0,
		Right45Degree = 1,
		Left45Degree = 2,
	};
}

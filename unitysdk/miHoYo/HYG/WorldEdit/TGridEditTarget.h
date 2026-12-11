#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int TGridEditTarget_TypeDefinitionIndex = 13315;

	enum class TGridEditTarget : ::System::Int32
	{
		None = 0,
		TileCorner = 1,
		Tile = 2,
		Overlay = 3,
		Structure = 4,
		Decal = 5,
	};
}

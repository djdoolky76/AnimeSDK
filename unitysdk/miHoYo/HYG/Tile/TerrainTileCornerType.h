#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TerrainTileCornerType_TypeDefinitionIndex = 23286;

	enum class TerrainTileCornerType : ::System::Byte
	{
		Land = 0,
		River = 1,
		Sea = 2,
		Beach = 3,
		TidalFlat = 4,
		Chasm = 5,
	};
}

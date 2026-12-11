#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileWaterSurfaceOffsetType_TypeDefinitionIndex = 19603;

	enum class TileWaterSurfaceOffsetType : ::System::Byte
	{
		River = 0,
		Sea = 1,
	};
}

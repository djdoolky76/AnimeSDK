#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/TileCornerElevations.h"
#include "unitysdk/miHoYo/HYG/Tile/TileCorners_1.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileFeature_1_TypeDefinitionIndex = 1480;

	template <typename T>
	struct alignas(8) TileFeature_1
	{
		::miHoYo::HYG::Tile::TileCornerElevations cornerElevations; // 0x0
		::miHoYo::HYG::Tile::TileCorners_1<T> cornerTypes; // 0x0
	};
}

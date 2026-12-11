#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Move___c__DisplayClass179_0_TypeDefinitionIndex = 22234;

	struct alignas(4) GameplayUtilities_Move___c__DisplayClass179_0
	{
		::miHoYo::HYG::Tile::TVector2Int forward; // 0x10
		::miHoYo::HYG::Tile::TVector2Int right; // 0x18
		::miHoYo::HYG::Tile::TVector2Int outerCornerIndex; // 0x20
	};
}

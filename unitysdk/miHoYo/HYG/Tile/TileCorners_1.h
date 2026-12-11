#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileCorners_1_TypeDefinitionIndex = 3994;

	template <typename T>
	struct alignas(8) TileCorners_1
	{
		T forwardRight; // 0x0
		T backwardRight; // 0x0
		T backwardLeft; // 0x0
		T forwardLeft; // 0x0
	};
}

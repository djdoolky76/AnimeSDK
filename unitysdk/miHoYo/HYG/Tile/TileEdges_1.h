#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileEdges_1_TypeDefinitionIndex = 17824;

	template <typename T>
	struct alignas(8) TileEdges_1
	{
		T forward; // 0x0
		T right; // 0x0
		T backward; // 0x0
		T left; // 0x0
	};
}

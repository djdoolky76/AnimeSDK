#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/CornerType.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int EdgeCornerInfo_TypeDefinitionIndex = 25574;

	struct alignas(4) EdgeCornerInfo
	{
		::miHoYo::HYG::Tile::CornerType cornerType; // 0x10
	};
}

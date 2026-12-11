#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile::Core
{
	inline static constexpr unsigned int TileWrapMode_TypeDefinitionIndex = 6206;

	enum class TileWrapMode : ::System::Int32
	{
		Fixed = 0,
		Repeat = 1,
		SphericalRepeat = 2,
	};
}

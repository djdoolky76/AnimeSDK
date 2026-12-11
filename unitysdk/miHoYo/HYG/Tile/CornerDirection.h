#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int CornerDirection_TypeDefinitionIndex = 7924;

	enum class CornerDirection : ::System::Int32
	{
		ForwardRight = 0,
		BackwardRight = 1,
		BackwardLeft = 2,
		ForwardLeft = 3,
		Count = 4,
	};
}

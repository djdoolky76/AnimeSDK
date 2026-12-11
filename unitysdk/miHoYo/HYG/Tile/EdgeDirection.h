#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int EdgeDirection_TypeDefinitionIndex = 459;

	enum class EdgeDirection : ::System::Int32
	{
		Forward = 0,
		Right = 1,
		Backward = 2,
		Left = 3,
		Count = 4,
	};
}

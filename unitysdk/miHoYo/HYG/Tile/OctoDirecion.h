#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int OctoDirecion_TypeDefinitionIndex = 25780;

	enum class OctoDirecion : ::System::Int32
	{
		Forward = 0,
		ForwardRight = 1,
		Right = 2,
		BackwardRight = 3,
		Backward = 4,
		BackwardLeft = 5,
		Left = 6,
		ForwardLeft = 7,
		Count = 8,
	};
}

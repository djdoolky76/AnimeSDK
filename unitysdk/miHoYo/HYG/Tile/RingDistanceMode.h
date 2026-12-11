#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int RingDistanceMode_TypeDefinitionIndex = 649;

	enum class RingDistanceMode : ::System::Int32
	{
		Manhattan = 0,
		Chebyshev = 1,
	};
}

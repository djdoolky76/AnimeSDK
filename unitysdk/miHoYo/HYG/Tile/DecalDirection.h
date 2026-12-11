#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int DecalDirection_TypeDefinitionIndex = 10764;

	enum class DecalDirection : ::System::Byte
	{
		Forward = 0,
		Right = 1,
		Backward = 2,
		Left = 3,
	};
}

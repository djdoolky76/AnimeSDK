#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int BlackHoleMaskMode_TypeDefinitionIndex = 3625;

	enum class BlackHoleMaskMode : ::System::Int32
	{
		Off = 0,
		Texture = 1,
		Circle = 2,
	};
}

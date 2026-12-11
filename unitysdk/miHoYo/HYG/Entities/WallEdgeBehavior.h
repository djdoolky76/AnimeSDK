#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int WallEdgeBehavior_TypeDefinitionIndex = 7125;

	enum class WallEdgeBehavior : ::System::Byte
	{
		Stop = 0,
		Slide = 1,
	};
}

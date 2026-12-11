#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GroundBrushMode_TypeDefinitionIndex = 17548;

	enum class GroundBrushMode : ::System::Int32
	{
		Road = 0,
		Decal = 1,
	};
}

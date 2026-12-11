#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ParabolaLineRendererDrawMode_TypeDefinitionIndex = 24690;

	enum class ParabolaLineRendererDrawMode : ::System::Byte
	{
		DrawToMaxTime = 0,
		DrawUntilHit = 1,
	};
}

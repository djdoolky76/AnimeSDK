#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int GlowFalloffMode_TypeDefinitionIndex = 57812;

	enum class GlowFalloffMode : ::System::Int32
	{
		Exponential = 0,
		Curve = 1,
	};
}

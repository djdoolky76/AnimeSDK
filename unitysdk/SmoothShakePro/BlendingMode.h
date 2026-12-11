#pragma once
#include "unitysdk/unitysdk.h"

namespace SmoothShakePro
{
	inline static constexpr unsigned int BlendingMode_TypeDefinitionIndex = 60356;

	enum class BlendingMode : ::System::Int32
	{
		Add = 0,
		Multiply = 1,
		Subtract = 2,
		Average = 3,
		Max = 4,
		Min = 5,
		MagnitudeBlend = 6,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int Dimension_Unit_TypeDefinitionIndex = 48510;

	enum class Dimension_Unit : ::System::Int32
	{
		Unitless = 0,
		Pixel = 1,
		Percent = 2,
		Second = 3,
		Millisecond = 4,
		Degree = 5,
		Gradian = 6,
		Radian = 7,
		Turn = 8,
	};
}

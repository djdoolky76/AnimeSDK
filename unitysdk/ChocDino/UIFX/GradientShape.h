#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int GradientShape_TypeDefinitionIndex = 57855;

	enum class GradientShape : ::System::Int32
	{
		None = 0,
		Horizontal = 1,
		Vertical = 2,
		Diagonal = 3,
		Linear = 4,
		Radial = 5,
		Conic = 6,
	};
}

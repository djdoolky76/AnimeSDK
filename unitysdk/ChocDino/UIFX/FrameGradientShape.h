#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int FrameGradientShape_TypeDefinitionIndex = 57888;

	enum class FrameGradientShape : ::System::Int32
	{
		Horizontal = 0,
		Vertical = 1,
		Diagonal = 2,
		Radial = 3,
		Linear = 4,
	};
}

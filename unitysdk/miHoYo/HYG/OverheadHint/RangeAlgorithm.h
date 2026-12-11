#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::OverheadHint
{
	inline static constexpr unsigned int RangeAlgorithm_TypeDefinitionIndex = 3280;

	enum class RangeAlgorithm : ::System::Int32
	{
		Ellipse = 0,
		Rectangle = 1,
		RectangleCheckEllipseClamp = 2,
	};
}

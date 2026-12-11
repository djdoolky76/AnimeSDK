#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GradientColor_ColorDir_TypeDefinitionIndex = 1931;

	enum class GradientColor_ColorDir : ::System::Int32
	{
		Horizontal = 0,
		Vertical = 1,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int ColorGradientMode_TypeDefinitionIndex = 57752;

	enum class ColorGradientMode : ::System::Int32
	{
		Single = 0,
		HorizontalGradient = 1,
		VerticalGradient = 2,
		FourCornersGradient = 3,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int FillGradientBlendMode_TypeDefinitionIndex = 57829;

	enum class FillGradientBlendMode : ::System::Int32
	{
		Replace = 0,
		AlphaBlend = 1,
		AlphaBlend_Multiply = 2,
		Multiply = 10,
		Darken = 11,
		Lighten = 20,
		ReplaceAlpha = 60,
		ReplaceBackground = 61,
	};
}

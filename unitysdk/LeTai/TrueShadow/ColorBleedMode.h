#pragma once
#include "unitysdk/unitysdk.h"

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int ColorBleedMode_TypeDefinitionIndex = 60370;

	enum class ColorBleedMode : ::System::Int32
	{
		ImageColor = 0,
		ShadowColor = 1,
		Black = 2,
		White = 3,
		Plugin = 4,
	};
}

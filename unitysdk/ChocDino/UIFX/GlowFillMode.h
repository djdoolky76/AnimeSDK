#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int GlowFillMode_TypeDefinitionIndex = 57904;

	enum class GlowFillMode : ::System::Int32
	{
		Color = 0,
		Texture = 1,
		Gradient = 2,
	};
}

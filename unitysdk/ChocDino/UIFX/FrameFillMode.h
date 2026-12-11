#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int FrameFillMode_TypeDefinitionIndex = 57802;

	enum class FrameFillMode : ::System::Int32
	{
		None = 0,
		Color = 1,
		Texture = 2,
		Gradient = 3,
	};
}

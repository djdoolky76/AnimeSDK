#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int FillColorMode_TypeDefinitionIndex = 57894;

	enum class FillColorMode : ::System::Int32
	{
		Solid = 0,
		Horizontal = 1,
		Vertical = 2,
		Corners = 3,
	};
}

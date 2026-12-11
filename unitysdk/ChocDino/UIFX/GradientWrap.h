#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int GradientWrap_TypeDefinitionIndex = 57940;

	enum class GradientWrap : ::System::Int32
	{
		Clamp = 0,
		Repeat = 1,
		Mirror = 2,
	};
}

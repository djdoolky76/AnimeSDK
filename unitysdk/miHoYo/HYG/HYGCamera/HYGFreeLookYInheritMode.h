#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGFreeLookYInheritMode_TypeDefinitionIndex = 9548;

	enum class HYGFreeLookYInheritMode : ::System::Int32
	{
		YAxis = 0,
		HeightOffset = 1,
		NoInherit = 2,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int CollisionOptions_TypeDefinitionIndex = 23354;

	enum class CollisionOptions : ::System::Int32
	{
		Ignore = 0,
		Block = 1,
		UpCamera = 2,
		Slide = 3,
	};
}

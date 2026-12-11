#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int LookAtRotationMode_TypeDefinitionIndex = 6644;

	enum class LookAtRotationMode : ::System::Int32
	{
		Spherical = 0,
		HorizontalOnly = 1,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Cam
{
	inline static constexpr unsigned int RotationDirection_TypeDefinitionIndex = 14508;

	enum class RotationDirection : ::System::Int32
	{
		Left = 0,
		Right = 1,
		Up = 2,
	};
}

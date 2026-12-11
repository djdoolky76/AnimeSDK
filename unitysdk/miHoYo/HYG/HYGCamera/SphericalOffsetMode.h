#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int SphericalOffsetMode_TypeDefinitionIndex = 17452;

	enum class SphericalOffsetMode : ::System::Int32
	{
		AngleX = 1,
		ArmLength = 2,
		AngleY = 4,
		Direction = 5,
		All = 7,
	};
}

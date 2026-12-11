#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Splines
{
	inline static constexpr unsigned int SplineObjectDrawer_RandomOffsetMode_TypeDefinitionIndex = 7075;

	enum class SplineObjectDrawer_RandomOffsetMode : ::System::Int32
	{
		Sphere = 0,
		Cylinder = 1,
	};
}

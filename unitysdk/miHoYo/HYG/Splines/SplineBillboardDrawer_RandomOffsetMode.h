#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Splines
{
	inline static constexpr unsigned int SplineBillboardDrawer_RandomOffsetMode_TypeDefinitionIndex = 8270;

	enum class SplineBillboardDrawer_RandomOffsetMode : ::System::Int32
	{
		Sphere = 0,
		Cylinder = 1,
	};
}

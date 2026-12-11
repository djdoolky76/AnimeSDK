#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Render::HYGVolumetricLight
{
	inline static constexpr unsigned int HYGVolumetricLight_LightTypeEnum_TypeDefinitionIndex = 6225;

	enum class HYGVolumetricLight_LightTypeEnum : ::System::Int32
	{
		Point = 0,
		Spot = 1,
		Line = 2,
		AreaRect = 3,
		AreaEllipse = 4,
	};
}

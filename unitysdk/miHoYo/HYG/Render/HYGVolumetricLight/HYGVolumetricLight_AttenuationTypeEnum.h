#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Render::HYGVolumetricLight
{
	inline static constexpr unsigned int HYGVolumetricLight_AttenuationTypeEnum_TypeDefinitionIndex = 6226;

	enum class HYGVolumetricLight_AttenuationTypeEnum : ::System::Int32
	{
		InvSquare = 0,
		InvLinear = 1,
		Constant = 2,
	};
}

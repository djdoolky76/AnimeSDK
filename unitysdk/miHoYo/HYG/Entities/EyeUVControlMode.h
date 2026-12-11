#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EyeUVControlMode_TypeDefinitionIndex = 12684;

	enum class EyeUVControlMode : ::System::Int32
	{
		Additive = 0,
		Absolute = 1,
	};
}

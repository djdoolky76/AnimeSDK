#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GPUParticles
{
	inline static constexpr unsigned int PointSky_FadeMode_TypeDefinitionIndex = 20810;

	enum class PointSky_FadeMode : ::System::Int32
	{
		Scale = 0,
		Alpha = 1,
	};
}

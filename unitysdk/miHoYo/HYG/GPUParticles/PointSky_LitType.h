#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GPUParticles
{
	inline static constexpr unsigned int PointSky_LitType_TypeDefinitionIndex = 20812;

	enum class PointSky_LitType : ::System::Int32
	{
		Unlit = 0,
		Lit = 1,
	};
}

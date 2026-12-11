#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GPUParticles
{
	inline static constexpr unsigned int PointSky_State_TypeDefinitionIndex = 20809;

	enum class PointSky_State : ::System::Int32
	{
		Start = 0,
		Loop = 1,
		End = 2,
	};
}

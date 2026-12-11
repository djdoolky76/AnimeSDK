#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GPUParticles
{
	inline static constexpr unsigned int RainDrop_FadeMode_TypeDefinitionIndex = 5075;

	enum class RainDrop_FadeMode : ::System::Int32
	{
		Scale = 0,
		Alpha = 1,
	};
}

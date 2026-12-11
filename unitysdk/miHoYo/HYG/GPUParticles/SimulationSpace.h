#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GPUParticles
{
	inline static constexpr unsigned int SimulationSpace_TypeDefinitionIndex = 13950;

	enum class SimulationSpace : ::System::Int32
	{
		Local = 0,
		World = 1,
		Repeat = 2,
		RepeatXZ = 3,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int SimulationSpace_TypeDefinitionIndex = 18449;

	enum class SimulationSpace : ::System::Int32
	{
		Local = 0,
		World = 1,
		Custom = 2,
	};
}

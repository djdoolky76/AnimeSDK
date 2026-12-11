#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::GPUParticle
{
	inline static constexpr unsigned int SimulationSpace_TypeDefinitionIndex = 47623;

	enum class SimulationSpace : ::System::Int32
	{
		World = 0,
		Local = 1,
		Repeat = 2,
		RepeatXZ = 3,
	};
}

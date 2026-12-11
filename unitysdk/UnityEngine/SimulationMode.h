#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int SimulationMode_TypeDefinitionIndex = 60438;

	enum class SimulationMode : ::System::Int32
	{
		FixedUpdate = 0,
		Update = 1,
		Script = 2,
	};
}

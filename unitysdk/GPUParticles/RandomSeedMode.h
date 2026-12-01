#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int RandomSeedMode_TypeDefinitionIndex = 18476;

	enum class RandomSeedMode : ::System::Int32
	{
		Random = 0,
		Fixed = 1,
	};
}

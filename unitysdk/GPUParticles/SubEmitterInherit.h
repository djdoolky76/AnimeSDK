#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int SubEmitterInherit_TypeDefinitionIndex = 18480;

	enum class SubEmitterInherit : ::System::Int32
	{
		None = 0,
		Color = 1,
		Size = 2,
		Rotation = 4,
		Lifetime = 8,
		Velocity = 16,
	};
}

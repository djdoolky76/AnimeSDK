#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int ParticleSystemCollisionType_TypeDefinitionIndex = 18475;

	enum class ParticleSystemCollisionType : ::System::Int32
	{
		Planes = 0,
		World = 1,
		Box = 2,
	};
}

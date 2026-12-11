#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::GPUParticle
{
	inline static constexpr unsigned int ParticleType_TypeDefinitionIndex = 47209;

	enum class ParticleType : ::System::Int32
	{
		PointSky = 0,
		Rain = 1,
		GroundFog = 2,
		Leaf = 3,
		ShootingStar = 4,
		Snowflakes = 5,
		WindLine = 6,
	};
}

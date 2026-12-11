#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::GPUParticle
{
	inline static constexpr unsigned int OptionalParticleAttribute_TypeDefinitionIndex = 47478;

	enum class OptionalParticleAttribute : ::System::Int32
	{
		None = 0,
		Velocity = 1,
		Rotation = 2,
		AngularVelocity = 4,
	};
}

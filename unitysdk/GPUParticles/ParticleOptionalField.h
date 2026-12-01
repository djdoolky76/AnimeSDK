#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int ParticleOptionalField_TypeDefinitionIndex = 18516;

	enum class ParticleOptionalField : ::System::Int32
	{
		None = 0,
		AlignForward = 1,
		CustomData = 2,
		ColorMul = 4,
		Rotation = 8,
		SizeInherit = 16,
		TexIndex = 32,
		All = 63,
	};
}

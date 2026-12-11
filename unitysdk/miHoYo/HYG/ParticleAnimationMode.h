#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ParticleAnimationMode_TypeDefinitionIndex = 8126;

	enum class ParticleAnimationMode : ::System::Int32
	{
		None = 0,
		InternalAnimation = 1,
		ExternalAnimation = 2,
	};
}

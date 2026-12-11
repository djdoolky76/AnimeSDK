#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ParticleExitMode_TypeDefinitionIndex = 6459;

	enum class ParticleExitMode : ::System::Int32
	{
		None = 0,
		Cut = 1,
		StopEmit = 2,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ParticleStateMode_TypeDefinitionIndex = 1202;

	enum class ParticleStateMode : ::System::Int32
	{
		Secondary = 0,
		Primary = 1,
	};
}

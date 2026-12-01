#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int ArcMode_TypeDefinitionIndex = 18465;

	enum class ArcMode : ::System::Int32
	{
		Random = 0,
		Loop = 1,
		PingPong = 2,
		BurstSpread = 3,
	};
}

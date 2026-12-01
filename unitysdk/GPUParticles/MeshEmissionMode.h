#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int MeshEmissionMode_TypeDefinitionIndex = 18468;

	enum class MeshEmissionMode : ::System::Int32
	{
		Random = 0,
		Loop = 1,
		PingPong = 2,
	};
}

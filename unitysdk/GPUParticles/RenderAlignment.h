#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int RenderAlignment_TypeDefinitionIndex = 18470;

	enum class RenderAlignment : ::System::Int32
	{
		View = 0,
		Facing = 1,
		World = 2,
		Local = 3,
		Velocity = 4,
	};
}

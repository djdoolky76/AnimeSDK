#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GPUParticles
{
	inline static constexpr unsigned int BoundsType_TypeDefinitionIndex = 1796;

	enum class BoundsType : ::System::Int32
	{
		Box = 0,
		Sphere = 1,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int ColorMode_TypeDefinitionIndex = 18450;

	enum class ColorMode : ::System::Int32
	{
		Constant = 0,
		Random = 1,
		Curve = 2,
	};
}

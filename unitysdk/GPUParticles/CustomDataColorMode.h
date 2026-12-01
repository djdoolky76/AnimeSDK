#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int CustomDataColorMode_TypeDefinitionIndex = 18451;

	enum class CustomDataColorMode : ::System::Int32
	{
		Constant = 0,
		Gradient = 1,
	};
}

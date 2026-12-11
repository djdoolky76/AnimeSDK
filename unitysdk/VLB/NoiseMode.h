#pragma once
#include "unitysdk/unitysdk.h"

namespace VLB
{
	inline static constexpr unsigned int NoiseMode_TypeDefinitionIndex = 58998;

	enum class NoiseMode : ::System::Int32
	{
		Disabled = 0,
		WorldSpace = 1,
		LocalSpace = 2,
	};
}

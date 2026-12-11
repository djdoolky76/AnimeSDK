#pragma once
#include "unitysdk/unitysdk.h"

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int BlendMode_TypeDefinitionIndex = 60377;

	enum class BlendMode : ::System::Int32
	{
		Normal = 0,
		Additive = 1,
		Screen = 2,
		Multiply = 3,
	};
}

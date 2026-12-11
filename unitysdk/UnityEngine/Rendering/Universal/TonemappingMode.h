#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TonemappingMode_TypeDefinitionIndex = 48311;

	enum class TonemappingMode : ::System::Int32
	{
		None = 0,
		Neutral = 1,
		ACES = 2,
	};
}

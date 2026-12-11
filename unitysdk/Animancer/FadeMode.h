#pragma once
#include "unitysdk/unitysdk.h"

namespace Animancer
{
	inline static constexpr unsigned int FadeMode_TypeDefinitionIndex = 58121;

	enum class FadeMode : ::System::Int32
	{
		FixedSpeed = 0,
		FixedDuration = 1,
		FromStart = 2,
		NormalizedSpeed = 3,
		NormalizedDuration = 4,
		NormalizedFromStart = 5,
	};
}

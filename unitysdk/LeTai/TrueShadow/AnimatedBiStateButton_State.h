#pragma once
#include "unitysdk/unitysdk.h"

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int AnimatedBiStateButton_State_TypeDefinitionIndex = 60384;

	enum class AnimatedBiStateButton_State : ::System::Int32
	{
		Up = 0,
		AnimateDown = 1,
		Down = 2,
		AnimateUp = 3,
	};
}

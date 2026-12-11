#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int TrailStrengthMode_TypeDefinitionIndex = 57846;

	enum class TrailStrengthMode : ::System::Int32
	{
		Damping = 0,
		Layers = 1,
		FadeLayers = 2,
		Fade = 3,
	};
}

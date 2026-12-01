#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorAirHitType_TypeDefinitionIndex = 68235;

	enum class AnimatorAirHitType : ::System::Int32
	{
		Wall = 99,
		Knock = 3,
		ThrowLow = 0,
		Fly = 1,
		ThrowHigh = 4,
		InAir = 2,
	};
}

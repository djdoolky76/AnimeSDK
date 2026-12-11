#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int UIModeLayer_TypeDefinitionIndex = 22516;

	enum class UIModeLayer : ::System::Int32
	{
		Default = 0,
		Holding = 1,
		Posture = 2,
		SittingHolding = 3,
		Gameplay = 4,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int KiteState_TypeDefinitionIndex = 13200;

	enum class KiteState : ::System::Int32
	{
		None = 0,
		Holding = 1,
		StartFly = 2,
		FlyingUp = 3,
		Flying = 4,
		EndFlying = 5,
		HoldFlying = 6,
		HoldStartFlying = 7,
		FailedFly = 8,
		StartFailed = 9,
	};
}

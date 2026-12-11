#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAAoxiaState_TypeDefinitionIndex = 11773;

	enum class DOAAoxiaState : ::System::Int32
	{
		None = 0,
		Idle = 1,
		Move = 2,
		EnterThreat = 3,
		Threat = 4,
		Alert = 5,
		Charge = 6,
		ChargeEndIdle = 7,
		Retreat = 8,
		Feed = 9,
		HideStart = 10,
		HideLoop = 11,
		HideEnd = 12,
	};
}

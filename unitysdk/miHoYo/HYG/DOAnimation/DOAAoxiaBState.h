#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAAoxiaBState_TypeDefinitionIndex = 18637;

	enum class DOAAoxiaBState : ::System::Int32
	{
		None = 0,
		Idle = 1,
		Move = 2,
		EnterThreat = 3,
		Threat = 4,
		Charge = 5,
		ChargeEndIdle = 6,
		Retreat = 7,
		Feed = 8,
		HideStart = 9,
		HideLoop = 10,
		HideEnd = 11,
		HideEndIdle = 12,
	};
}

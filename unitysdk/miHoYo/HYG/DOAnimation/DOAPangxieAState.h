#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAPangxieAState_TypeDefinitionIndex = 19580;

	enum class DOAPangxieAState : ::System::Int32
	{
		None = 0,
		Idle = 1,
		Move = 2,
		EnterThreat = 3,
		Threat = 4,
		Alert = 5,
		Chase = 6,
		Attack = 7,
		AttackEndIdle = 8,
		Feed = 9,
		FleeIdle = 10,
		FleeMove = 11,
	};
}

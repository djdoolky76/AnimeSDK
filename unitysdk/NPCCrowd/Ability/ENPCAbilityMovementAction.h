#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Ability
{
	inline static constexpr unsigned int ENPCAbilityMovementAction_TypeDefinitionIndex = 54861;

	enum class ENPCAbilityMovementAction : ::System::Int32
	{
		Stand = 0,
		Turn = 3,
		MotionMove = 5,
		Freeze = 2,
		Animate = 4,
		Move = 1,
	};
}

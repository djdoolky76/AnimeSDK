#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int EC2E6EC39B726FAD_MovementAnimationState_TypeDefinitionIndex = 21659;

enum class EC2E6EC39B726FAD_MovementAnimationState : ::System::Int32
{
	Idle = 0,
	IdleToMove = 1,
	Moving = 2,
	MoveToIdle = 3,
};

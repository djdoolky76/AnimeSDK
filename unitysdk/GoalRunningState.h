#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int GoalRunningState_TypeDefinitionIndex = 19746;

enum class GoalRunningState : ::System::Int32
{
	EnterExecution = 0,
	ExitExecution = 1,
	EnterConsideration = 2,
	ExitConsideration = 3,
};

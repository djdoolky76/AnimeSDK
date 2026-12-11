#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int GoalType_TypeDefinitionIndex = 19918;

enum class GoalType : ::System::Int32
{
	GeneralGoal = 0,
	CrossSceneGoal = 1,
	ReactionGoal = 2,
};

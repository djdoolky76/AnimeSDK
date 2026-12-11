#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int HygCollisionBehavior_TypeDefinitionIndex = 1367;

enum class HygCollisionBehavior : ::System::Int32
{
	Default = 0,
	Walkable = 1,
	NotWalkable = 2,
	CanPerchOn = 4,
	CanNotPerchOn = 8,
	CanStepOn = 16,
	CanNotStepOn = 32,
	CanRideOn = 64,
	CanNotRideOn = 128,
};

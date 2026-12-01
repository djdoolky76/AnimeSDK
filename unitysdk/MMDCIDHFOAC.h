#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int MMDCIDHFOAC_TypeDefinitionIndex = 97757;

enum class MMDCIDHFOAC : ::System::Int32
{
	Damaged = 4,
	TetherRangeReturn = 3,
	LifetimeExpired = 7,
	OwnerDeath = 1,
	TetherRangeExceed = 2,
	TargetLost = 5,
	TargetAcquired = 6,
	None = 0,
};

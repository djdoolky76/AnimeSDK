#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int B6A9294C99589EE8_RecoveryRepathReason_TypeDefinitionIndex = 14535;

enum class B6A9294C99589EE8_RecoveryRepathReason : ::System::Int32
{
	None = 0,
	Initial = 1,
	SlotMoved = 2,
	SegmentBlocked = 3,
	Interval = 4,
	PathExhausted = 5,
	LastLeg = 6,
};

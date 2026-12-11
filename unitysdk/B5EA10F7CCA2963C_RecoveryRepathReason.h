#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int B5EA10F7CCA2963C_RecoveryRepathReason_TypeDefinitionIndex = 6752;

enum class B5EA10F7CCA2963C_RecoveryRepathReason : ::System::Int32
{
	None = 0,
	Initial = 1,
	SlotMoved = 2,
	SegmentBlocked = 3,
	Interval = 4,
	PathExhausted = 5,
	LastLeg = 6,
};

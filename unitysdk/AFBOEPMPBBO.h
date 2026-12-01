#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int AFBOEPMPBBO_TypeDefinitionIndex = 56019;

enum class AFBOEPMPBBO : ::System::Int32
{
	LockWaitTime = 1,
	UnlockAndUnfinished = 4,
	End = 5,
	LockWaitCondition = 2,
	UnlockAndFinished = 3,
	None = 0,
};

#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int FAMIKFLKCHA_TypeDefinitionIndex = 40329;

enum class FAMIKFLKCHA : ::System::Int32
{
	LockWaitCondition = 2,
	LockWaitTime = 1,
	UnlockAndNotPass = 5,
	None = 0,
	End = 6,
	UnlockAndPass = 4,
	UnlockAndFinish = 3,
};

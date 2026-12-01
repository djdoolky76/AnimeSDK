#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int BHKFGNPDEMC_TypeDefinitionIndex = 61423;

enum class BHKFGNPDEMC : ::System::Int32
{
	WaitReceive = 1,
	Doing = 2,
	WaitGetReward = 5,
	None = 0,
	Done = 3,
	Overdue = 4,
};

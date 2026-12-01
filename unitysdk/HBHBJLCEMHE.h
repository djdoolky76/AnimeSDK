#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int HBHBJLCEMHE_TypeDefinitionIndex = 60193;

enum class HBHBJLCEMHE : ::System::Int32
{
	WaitingForStart = 0,
	WaitingForManualStart = 3,
	TimerFinished = 6,
	InDecorTimer = 5,
	OnlyDungeonTimer = 4,
	InStartCD = 2,
	WaitForStartCDValid = 1,
};

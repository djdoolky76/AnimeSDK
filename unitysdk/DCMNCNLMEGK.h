#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int DCMNCNLMEGK_TypeDefinitionIndex = 64543;

enum class DCMNCNLMEGK : ::System::Int32
{
	WaitExitStationMove = 2,
	NormalMove = 4,
	ExitStationMove = 3,
	EnterStationMove = 1,
	Idle = 0,
};

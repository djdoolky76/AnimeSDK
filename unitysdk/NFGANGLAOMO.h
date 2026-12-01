#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int NFGANGLAOMO_TypeDefinitionIndex = 49514;

enum class NFGANGLAOMO : ::System::UInt32
{
	NB = 7,
	None = 0,
	StateRunSuccess = 1,
	StateRunTerminated = 3,
	OnReachTargetState = 6,
	StateRunFail = 2,
	OnStateResume = 5,
	OnStateFinish = 4,
};

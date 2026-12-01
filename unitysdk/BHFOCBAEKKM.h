#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int BHFOCBAEKKM_TypeDefinitionIndex = 69216;

enum class BHFOCBAEKKM : ::System::UInt16
{
	ManualLifeCycle = 1,
	DoTickIfNoStartAction = 16,
	ExplictCompleteTime = 4,
	TickStarted = 16384,
	ExplictStartTime = 2,
	PreciselyTick = 8,
	None = 0,
	OnStopClearFlags = 49158,
	Activated = 32768,
};

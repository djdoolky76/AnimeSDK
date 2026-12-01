#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int MFGPPGECHCJ_TypeDefinitionIndex = 68363;

enum class MFGPPGECHCJ : ::System::Int32
{
	Interrupt = 3,
	None = 0,
	Finish = 4,
	Executing = 1,
	Paused = 5,
	WaitExecuting = 2,
};

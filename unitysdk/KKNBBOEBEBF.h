#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int KKNBBOEBEBF_TypeDefinitionIndex = 72590;

enum class KKNBBOEBEBF : ::System::Byte
{
	Pending = 2,
	Destroy = 9,
	None = 0,
	InputAwaiting = 3,
	Paused = 5,
	Interrupted = 7,
	Finished = 6,
	Exception = 8,
	Interacting = 4,
	Initialized = 1,
};

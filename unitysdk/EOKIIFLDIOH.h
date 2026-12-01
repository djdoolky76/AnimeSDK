#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int EOKIIFLDIOH_TypeDefinitionIndex = 81542;

enum class EOKIIFLDIOH : ::System::Byte
{
	TransitioningExecutionMode = 6,
	Attached = 2,
	Attaching = 1,
	Faulted = 5,
	Stepping = 3,
	Detached = 0,
	Detaching = 4,
};

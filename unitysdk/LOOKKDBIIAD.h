#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int LOOKKDBIIAD_TypeDefinitionIndex = 8200;

enum class LOOKKDBIIAD : ::System::Int32
{
	Completed = 2,
	Running = 1,
	Disposed = 4,
	Faulted = 3,
	Created = 0,
};

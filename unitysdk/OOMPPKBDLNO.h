#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int OOMPPKBDLNO_TypeDefinitionIndex = 97351;

enum class OOMPPKBDLNO : ::System::Int32
{
	Dead = 4,
	Move = 2,
	Dormant = 5,
	Idle = 1,
	None = 0,
	Attack = 3,
};

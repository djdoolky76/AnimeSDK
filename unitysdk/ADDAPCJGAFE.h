#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int ADDAPCJGAFE_TypeDefinitionIndex = 80408;

enum class ADDAPCJGAFE : ::System::Byte
{
	InvalidData = 2,
	LimitExceeded = 4,
	Complete = 0,
	Incomplete = 1,
	Unsupported = 3,
};

#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int NHANEENKLAP_TypeDefinitionIndex = 29686;

enum class NHANEENKLAP : ::System::Int32
{
	PlayerCancel = 1,
	Natural = 0,
	ForceDeath = 4,
	Timeout = 5,
	ResourceDepleted = 3,
	NoTarget = 6,
	Interrupted = 2,
};

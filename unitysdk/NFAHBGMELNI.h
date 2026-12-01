#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int NFAHBGMELNI_TypeDefinitionIndex = 69237;

enum class NFAHBGMELNI : ::System::Int32
{
	Starting = 1,
	Recovering = 8,
	Canceling = 3,
	InGame = 6,
	Settling = 7,
	Searching = 2,
	Confirming = 4,
	WaitingStart = 5,
	Idle = 0,
};

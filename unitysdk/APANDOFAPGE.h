#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int APANDOFAPGE_TypeDefinitionIndex = 83105;

enum class APANDOFAPGE : ::System::Int32
{
	Lock = 4,
	Finish = 3,
	Working = 2,
	Stop = 1,
	Idle = 0,
	NotAvailable = 5,
};

#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int GLAADMPAKGF_TypeDefinitionIndex = 79815;

enum class GLAADMPAKGF : ::System::Byte
{
	Ready = 1,
	DuringNetworkSynchronization = 2,
	None = 0,
	Done = 4,
	SynchronizationComplete = 3,
};

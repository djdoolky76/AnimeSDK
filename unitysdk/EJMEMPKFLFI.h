#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int EJMEMPKFLFI_TypeDefinitionIndex = 90560;

enum class EJMEMPKFLFI : ::System::Int32
{
	Failed = 4,
	NotHandled = 1,
	Playing = 5,
	WaitingCullCheck = 6,
	ResourceReady = 3,
	NoneOrEnded = 0,
	WaitingResource = 2,
	WaitingTrack = 7,
};

#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int DPBBFNGPLCH_TypeDefinitionIndex = 42774;

enum class DPBBFNGPLCH : ::System::Byte
{
	AssetDataReadyNotification = 3,
	Terminate = 2,
	Start = 1,
	FirstEnterGame = 4,
	Create = 0,
};

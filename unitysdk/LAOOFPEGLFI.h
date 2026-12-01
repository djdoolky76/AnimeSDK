#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int LAOOFPEGLFI_TypeDefinitionIndex = 42523;

enum class LAOOFPEGLFI : ::System::Int32
{
	SocketException = 1,
	None = 0,
	OtherException = 99,
	MiddlewareException = 3,
	NullPointerException = 4,
	TimeOutException = 2,
};

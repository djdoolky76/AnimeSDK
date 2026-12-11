#pragma once
#include "unitysdk/unitysdk.h"

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int ConnectRequestResult_TypeDefinitionIndex = 46020;

	enum class ConnectRequestResult : ::System::Int32
	{
		None = 0,
		P2PLose = 1,
		Reconnection = 2,
		NewConnection = 3,
	};
}

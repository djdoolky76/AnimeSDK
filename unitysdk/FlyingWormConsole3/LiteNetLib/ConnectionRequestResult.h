#pragma once
#include "unitysdk/unitysdk.h"

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int ConnectionRequestResult_TypeDefinitionIndex = 47173;

	enum class ConnectionRequestResult : ::System::Int32
	{
		None = 0,
		Accept = 1,
		Reject = 2,
		RejectForce = 3,
	};
}

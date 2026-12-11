#pragma once
#include "unitysdk/unitysdk.h"

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int DisconnectResult_TypeDefinitionIndex = 45869;

	enum class DisconnectResult : ::System::Int32
	{
		None = 0,
		Reject = 1,
		Disconnect = 2,
	};
}

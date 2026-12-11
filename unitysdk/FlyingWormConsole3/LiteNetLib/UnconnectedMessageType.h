#pragma once
#include "unitysdk/unitysdk.h"

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int UnconnectedMessageType_TypeDefinitionIndex = 46720;

	enum class UnconnectedMessageType : ::System::Int32
	{
		BasicMessage = 0,
		Broadcast = 1,
	};
}

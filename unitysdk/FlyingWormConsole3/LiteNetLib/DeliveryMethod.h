#pragma once
#include "unitysdk/unitysdk.h"

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int DeliveryMethod_TypeDefinitionIndex = 45864;

	enum class DeliveryMethod : ::System::Byte
	{
		Unreliable = 4,
		ReliableUnordered = 0,
		Sequenced = 1,
		ReliableOrdered = 2,
		ReliableSequenced = 3,
	};
}

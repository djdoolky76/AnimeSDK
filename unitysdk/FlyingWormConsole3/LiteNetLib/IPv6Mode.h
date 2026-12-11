#pragma once
#include "unitysdk/unitysdk.h"

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int IPv6Mode_TypeDefinitionIndex = 46247;

	enum class IPv6Mode : ::System::Int32
	{
		Disabled = 0,
		SeparateSocket = 1,
		DualMode = 2,
	};
}

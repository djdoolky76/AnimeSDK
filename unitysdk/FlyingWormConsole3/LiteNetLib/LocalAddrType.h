#pragma once
#include "unitysdk/unitysdk.h"

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int LocalAddrType_TypeDefinitionIndex = 46243;

	enum class LocalAddrType : ::System::Int32
	{
		IPv4 = 1,
		IPv6 = 2,
		All = 3,
	};
}

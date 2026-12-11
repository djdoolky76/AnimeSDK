#pragma once
#include "unitysdk/unitysdk.h"

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int NatAddressType_TypeDefinitionIndex = 47099;

	enum class NatAddressType : ::System::Int32
	{
		Internal = 0,
		External = 1,
	};
}

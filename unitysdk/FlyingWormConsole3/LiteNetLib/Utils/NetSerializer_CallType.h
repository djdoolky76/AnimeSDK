#pragma once
#include "unitysdk/unitysdk.h"

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int NetSerializer_CallType_TypeDefinitionIndex = 46205;

	enum class NetSerializer_CallType : ::System::Int32
	{
		Basic = 0,
		Array = 1,
		List = 2,
	};
}

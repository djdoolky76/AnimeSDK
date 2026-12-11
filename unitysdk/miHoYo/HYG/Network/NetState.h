#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetState_TypeDefinitionIndex = 2349;

	enum class NetState : ::System::Int32
	{
		Disconnect = 1,
		Socket = 2,
		Gateway = 3,
		Login = 4,
		Connected = 5,
		Exception = 6,
		Connecting = 7,
	};
}

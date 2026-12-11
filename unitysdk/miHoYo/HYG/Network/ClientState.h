#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int ClientState_TypeDefinitionIndex = 14681;

	enum class ClientState : ::System::Int32
	{
		None = 0,
		Init = 1,
		Connecting = 2,
		Connected = 3,
		Disconnecting = 4,
		Disconnected = 5,
	};
}

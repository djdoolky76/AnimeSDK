#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int SocketErrorCode_TypeDefinitionIndex = 7348;

	enum class SocketErrorCode : ::System::Int32
	{
		ConnectionRefused = 10061,
		ConnectionTimeout = 10060,
		HostNotNetwork = 10051,
	};
}

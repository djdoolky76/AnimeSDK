#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int ClientType_TypeDefinitionIndex = 18432;

	enum class ClientType : ::System::Int32
	{
		UDP = 0,
		TCP = 1,
	};
}

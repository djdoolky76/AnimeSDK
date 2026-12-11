#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RpcEventOperation_TypeDefinitionIndex = 11796;

	enum class RpcEventOperation : ::System::Int32
	{
		OnlyLocal = 0,
		RpcCall = 1,
		RpcEventAuthorityBroadcast = 2,
		RpcEventAuthorityReceive = 3,
	};
}

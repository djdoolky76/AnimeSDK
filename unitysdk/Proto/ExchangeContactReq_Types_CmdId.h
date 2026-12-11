#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ExchangeContactReq_Types_CmdId_TypeDefinitionIndex = 31091;

	enum class ExchangeContactReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 558,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

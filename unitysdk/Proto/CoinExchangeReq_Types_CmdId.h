#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CoinExchangeReq_Types_CmdId_TypeDefinitionIndex = 30263;

	enum class CoinExchangeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11412,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 500,
		CallLimitCount = 1,
	};
}

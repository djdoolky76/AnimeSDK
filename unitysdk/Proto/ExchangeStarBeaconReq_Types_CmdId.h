#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ExchangeStarBeaconReq_Types_CmdId_TypeDefinitionIndex = 30393;

	enum class ExchangeStarBeaconReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 566,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MarketLeaveMessageReq_Types_CmdId_TypeDefinitionIndex = 40121;

	enum class MarketLeaveMessageReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8306,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

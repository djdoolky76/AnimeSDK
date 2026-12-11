#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MarketMessageCancelLikeReq_Types_CmdId_TypeDefinitionIndex = 30384;

	enum class MarketMessageCancelLikeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8310,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

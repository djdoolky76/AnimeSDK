#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int QueryFriendCropMarketInfoReq_Types_CmdId_TypeDefinitionIndex = 35116;

	enum class QueryFriendCropMarketInfoReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8318,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

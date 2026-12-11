#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GetMyLikedXhsPostReq_Types_CmdId_TypeDefinitionIndex = 39346;

	enum class GetMyLikedXhsPostReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10596,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 5,
	};
}

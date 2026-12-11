#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FollowXhsUserReq_Types_CmdId_TypeDefinitionIndex = 39228;

	enum class FollowXhsUserReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10588,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 10,
	};
}

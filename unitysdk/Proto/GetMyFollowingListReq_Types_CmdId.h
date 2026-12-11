#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GetMyFollowingListReq_Types_CmdId_TypeDefinitionIndex = 35980;

	enum class GetMyFollowingListReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10590,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 5,
	};
}

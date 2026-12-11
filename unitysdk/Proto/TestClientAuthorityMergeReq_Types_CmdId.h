#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TestClientAuthorityMergeReq_Types_CmdId_TypeDefinitionIndex = 26517;

	enum class TestClientAuthorityMergeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8968,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 100,
	};
}

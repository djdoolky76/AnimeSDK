#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SyncClientAuthorityEntityDeltaReq_Types_CmdId_TypeDefinitionIndex = 39210;

	enum class SyncClientAuthorityEntityDeltaReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8964,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 1,
		CallLimit = 3000,
		CallLimitCount = 2000,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SyncClientAuthorityEntitySnapshotReq_Types_CmdId_TypeDefinitionIndex = 31617;

	enum class SyncClientAuthorityEntitySnapshotReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8961,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 100,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcAffairTransferReq_Types_CmdId_TypeDefinitionIndex = 33373;

	enum class NpcAffairTransferReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4571,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 40,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcMoveReq_Types_CmdId_TypeDefinitionIndex = 29287;

	enum class NpcMoveReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10327,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 100,
	};
}

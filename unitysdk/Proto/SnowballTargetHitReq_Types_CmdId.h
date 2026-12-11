#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SnowballTargetHitReq_Types_CmdId_TypeDefinitionIndex = 26255;

	enum class SnowballTargetHitReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 12155,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 20,
	};
}

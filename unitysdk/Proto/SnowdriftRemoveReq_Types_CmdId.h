#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SnowdriftRemoveReq_Types_CmdId_TypeDefinitionIndex = 36039;

	enum class SnowdriftRemoveReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 12153,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 100,
	};
}

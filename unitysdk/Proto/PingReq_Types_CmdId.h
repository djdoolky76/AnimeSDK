#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PingReq_Types_CmdId_TypeDefinitionIndex = 26308;

	enum class PingReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 100,
	};
}

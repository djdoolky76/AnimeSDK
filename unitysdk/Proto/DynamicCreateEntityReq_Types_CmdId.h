#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int DynamicCreateEntityReq_Types_CmdId_TypeDefinitionIndex = 22544;

	enum class DynamicCreateEntityReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2041,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 40,
	};
}

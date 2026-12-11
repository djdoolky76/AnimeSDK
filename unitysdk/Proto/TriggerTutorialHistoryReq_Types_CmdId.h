#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TriggerTutorialHistoryReq_Types_CmdId_TypeDefinitionIndex = 893;

	enum class TriggerTutorialHistoryReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2031,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 120,
	};
}

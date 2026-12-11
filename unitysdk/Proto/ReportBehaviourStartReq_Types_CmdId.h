#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReportBehaviourStartReq_Types_CmdId_TypeDefinitionIndex = 31375;

	enum class ReportBehaviourStartReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8801,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 100,
	};
}

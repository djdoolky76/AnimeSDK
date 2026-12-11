#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TakeDailyRandomPoolRewardReq_Types_CmdId_TypeDefinitionIndex = 34237;

	enum class TakeDailyRandomPoolRewardReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1641,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

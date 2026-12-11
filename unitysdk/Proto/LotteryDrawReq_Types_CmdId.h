#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LotteryDrawReq_Types_CmdId_TypeDefinitionIndex = 35463;

	enum class LotteryDrawReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9003,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

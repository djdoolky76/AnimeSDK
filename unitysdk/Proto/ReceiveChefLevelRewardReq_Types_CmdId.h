#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReceiveChefLevelRewardReq_Types_CmdId_TypeDefinitionIndex = 40715;

	enum class ReceiveChefLevelRewardReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3937,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

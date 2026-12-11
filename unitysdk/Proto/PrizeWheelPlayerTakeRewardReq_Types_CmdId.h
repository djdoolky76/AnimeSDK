#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PrizeWheelPlayerTakeRewardReq_Types_CmdId_TypeDefinitionIndex = 39021;

	enum class PrizeWheelPlayerTakeRewardReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9855,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

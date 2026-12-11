#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PrizeWheelPlayerBetReq_Types_CmdId_TypeDefinitionIndex = 36802;

	enum class PrizeWheelPlayerBetReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9852,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

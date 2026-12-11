#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StallCollectMoneyReq_Types_CmdId_TypeDefinitionIndex = 38488;

	enum class StallCollectMoneyReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10005,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

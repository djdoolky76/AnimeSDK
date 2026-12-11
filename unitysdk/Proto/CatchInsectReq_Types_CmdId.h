#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CatchInsectReq_Types_CmdId_TypeDefinitionIndex = 39451;

	enum class CatchInsectReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5110,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 3,
	};
}

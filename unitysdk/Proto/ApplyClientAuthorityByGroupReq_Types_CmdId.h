#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ApplyClientAuthorityByGroupReq_Types_CmdId_TypeDefinitionIndex = 34794;

	enum class ApplyClientAuthorityByGroupReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8972,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 100,
	};
}

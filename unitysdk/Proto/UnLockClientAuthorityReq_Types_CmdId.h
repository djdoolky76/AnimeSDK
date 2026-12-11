#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UnLockClientAuthorityReq_Types_CmdId_TypeDefinitionIndex = 37182;

	enum class UnLockClientAuthorityReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8955,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 100,
	};
}

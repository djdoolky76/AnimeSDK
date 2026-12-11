#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UnLockClientAuthorityByReasonReq_Types_CmdId_TypeDefinitionIndex = 40570;

	enum class UnLockClientAuthorityByReasonReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8978,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 100,
	};
}

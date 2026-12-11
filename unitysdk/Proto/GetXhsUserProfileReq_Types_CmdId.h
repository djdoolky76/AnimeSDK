#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GetXhsUserProfileReq_Types_CmdId_TypeDefinitionIndex = 25998;

	enum class GetXhsUserProfileReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10592,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 5,
	};
}

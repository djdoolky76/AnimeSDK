#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GetXhsJieshiDisplayPostReq_Types_CmdId_TypeDefinitionIndex = 40127;

	enum class GetXhsJieshiDisplayPostReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10575,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 3,
	};
}

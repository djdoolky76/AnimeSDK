#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CreateXhsPostReq_Types_CmdId_TypeDefinitionIndex = 30455;

	enum class CreateXhsPostReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10551,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 2000,
		CallLimitCount = 1,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GetXhsPostReq_Types_CmdId_TypeDefinitionIndex = 34510;

	enum class GetXhsPostReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10555,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 3,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GachaQueryReq_Types_CmdId_TypeDefinitionIndex = 34573;

	enum class GachaQueryReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11401,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 200,
		CallLimitCount = 2,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateMemoRedDotReq_Types_CmdId_TypeDefinitionIndex = 38676;

	enum class UpdateMemoRedDotReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9408,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 160,
	};
}

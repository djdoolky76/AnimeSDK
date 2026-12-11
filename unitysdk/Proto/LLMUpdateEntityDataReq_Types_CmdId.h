#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LLMUpdateEntityDataReq_Types_CmdId_TypeDefinitionIndex = 34107;

	enum class LLMUpdateEntityDataReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3754,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

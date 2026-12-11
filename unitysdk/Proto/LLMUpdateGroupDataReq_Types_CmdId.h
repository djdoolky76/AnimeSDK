#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LLMUpdateGroupDataReq_Types_CmdId_TypeDefinitionIndex = 26322;

	enum class LLMUpdateGroupDataReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3755,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

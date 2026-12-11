#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LLMEntersceneAreaReq_Types_CmdId_TypeDefinitionIndex = 39915;

	enum class LLMEntersceneAreaReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3765,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 40,
	};
}

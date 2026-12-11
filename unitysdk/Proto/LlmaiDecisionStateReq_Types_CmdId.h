#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LlmaiDecisionStateReq_Types_CmdId_TypeDefinitionIndex = 34279;

	enum class LlmaiDecisionStateReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8994,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LlmaiDecisionNotify_Types_CmdId_TypeDefinitionIndex = 33157;

	enum class LlmaiDecisionNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3751,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}

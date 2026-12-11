#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LlmaiStopDecisionNotify_Types_CmdId_TypeDefinitionIndex = 31157;

	enum class LlmaiStopDecisionNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3748,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}

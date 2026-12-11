#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AiQueueReadyNotify_Types_CmdId_TypeDefinitionIndex = 32361;

	enum class AiQueueReadyNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11506,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}

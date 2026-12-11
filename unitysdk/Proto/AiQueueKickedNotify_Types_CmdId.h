#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AiQueueKickedNotify_Types_CmdId_TypeDefinitionIndex = 40726;

	enum class AiQueueKickedNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11508,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}

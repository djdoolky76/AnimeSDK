#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AiQueueProgressNotify_Types_CmdId_TypeDefinitionIndex = 28285;

	enum class AiQueueProgressNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11505,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}

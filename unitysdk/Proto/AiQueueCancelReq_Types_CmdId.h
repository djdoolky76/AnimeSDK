#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AiQueueCancelReq_Types_CmdId_TypeDefinitionIndex = 35268;

	enum class AiQueueCancelReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11501,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

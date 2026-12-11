#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AiQueueCancelRsp_Types_CmdId_TypeDefinitionIndex = 28370;

	enum class AiQueueCancelRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11502,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AiQueueConfirmRsp_Types_CmdId_TypeDefinitionIndex = 29356;

	enum class AiQueueConfirmRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11504,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}

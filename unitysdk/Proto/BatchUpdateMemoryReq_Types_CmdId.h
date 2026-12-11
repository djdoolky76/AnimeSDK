#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int BatchUpdateMemoryReq_Types_CmdId_TypeDefinitionIndex = 29929;

	enum class BatchUpdateMemoryReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2405,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 1,
	};
}

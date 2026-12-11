#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UseDestructibleHandheldItemReq_Types_CmdId_TypeDefinitionIndex = 39721;

	enum class UseDestructibleHandheldItemReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1639,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

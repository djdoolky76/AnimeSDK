#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int BatchPickUpEntityReq_Types_CmdId_TypeDefinitionIndex = 26472;

	enum class BatchPickUpEntityReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 990,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

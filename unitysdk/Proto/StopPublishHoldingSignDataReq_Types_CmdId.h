#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StopPublishHoldingSignDataReq_Types_CmdId_TypeDefinitionIndex = 28883;

	enum class StopPublishHoldingSignDataReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10608,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

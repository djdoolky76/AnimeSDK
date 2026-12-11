#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PublishHoldingSignDataReq_Types_CmdId_TypeDefinitionIndex = 29821;

	enum class PublishHoldingSignDataReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10601,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FlipCounterReq_Types_CmdId_TypeDefinitionIndex = 40011;

	enum class FlipCounterReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2610,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

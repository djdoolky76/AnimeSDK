#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StallRedeemedStatusReq_Types_CmdId_TypeDefinitionIndex = 36433;

	enum class StallRedeemedStatusReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10010,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

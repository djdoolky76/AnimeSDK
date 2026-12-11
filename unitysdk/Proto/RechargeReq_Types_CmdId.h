#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RechargeReq_Types_CmdId_TypeDefinitionIndex = 31441;

	enum class RechargeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1801,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

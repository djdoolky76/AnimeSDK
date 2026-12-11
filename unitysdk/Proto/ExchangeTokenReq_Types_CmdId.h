#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ExchangeTokenReq_Types_CmdId_TypeDefinitionIndex = 29067;

	enum class ExchangeTokenReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11256,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RechargeTokenExchangeReq_Types_CmdId_TypeDefinitionIndex = 40675;

	enum class RechargeTokenExchangeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1807,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

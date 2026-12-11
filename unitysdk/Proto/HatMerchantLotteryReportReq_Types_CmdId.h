#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int HatMerchantLotteryReportReq_Types_CmdId_TypeDefinitionIndex = 26063;

	enum class HatMerchantLotteryReportReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9005,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}

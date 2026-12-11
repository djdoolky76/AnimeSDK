#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int HatMerchantLotteryReportReq_DetailOneofCase_TypeDefinitionIndex = 26062;

	enum class HatMerchantLotteryReportReq_DetailOneofCase : ::System::Int32
	{
		None = 0,
		IsNewLevelShown = 100,
		IsLastDrawShown = 101,
	};
}

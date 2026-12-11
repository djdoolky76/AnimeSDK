#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CropMarketConstType_TypeDefinitionIndex = 26619;

	enum class CropMarketConstType : ::System::Int32
	{
		None = 0,
		MarketCapacity = 1,
		MarketBatchNum = 2,
		MarketComputeConst = 3,
		PlayerPeriodDays = 4,
		DailyLeaveMessageLimit = 5,
		DailyCropSituationTime = 6,
		RandomRatioLimit = 7,
		DailyPriceResetTime = 8,
		NonUpPriceDiscount = 11,
		ProfitRankThreshold = 12,
		RandomPlayerCount = 13,
		RandomRefreshSeconds = 14,
		MessageBoardMarketCount = 15,
		CropFruitTag = 16,
		MessageBoardLikeCount = 17,
		MessageBoardRecentCount = 18,
	};
}

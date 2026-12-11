#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SocialScoreMetric_TypeDefinitionIndex = 36006;

	enum class SocialScoreMetric : ::System::Int32
	{
		VisitCount = 0,
		AvgStayMinutes = 1,
		LikeCount = 2,
		MessageCount = 3,
		ChatCount = 4,
		ResourceAccessCount = 5,
		InteractionCount = 6,
		PhotoCount = 7,
		ReceiveGiftCount = 8,
		PlaceGiftCount = 9,
		VisitHomeCount = 10,
		ShopTradeCount = 11,
		StallBuyCount = 12,
		WateringCount = 13,
		Max = 14,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GoodsIneligibleCode_TypeDefinitionIndex = 18328;

	enum class GoodsIneligibleCode : ::System::Int32
	{
		Eligible = 0,
		LevelInsufficient = 1,
		PurchaseLimitReached = 2,
		BPNotAvailable = 3,
		DiscountExpired = 4,
	};
}

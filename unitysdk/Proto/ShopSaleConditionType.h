#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ShopSaleConditionType_TypeDefinitionIndex = 32148;

	enum class ShopSaleConditionType : ::System::Int32
	{
		ShopSaleConditionNone = 0,
		ShopSaleConditionFinishTask = 1,
		ShopSaleConditionTrackerGoalDone = 2,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcGrowthLevelReawrdType_TypeDefinitionIndex = 39404;

	enum class NpcGrowthLevelReawrdType : ::System::Int32
	{
		NpcGrowthLevelRewardTypeNone = 0,
		NpcGrowthLevelRewardTypeSpecialInteraction = 1,
		NpcGrowthLevelRewardTypeItem = 2,
		NpcGrowthLevelRewardTypeLuca = 3,
		NpcGrowthLevelRewardTypeCoin = 4,
	};
}

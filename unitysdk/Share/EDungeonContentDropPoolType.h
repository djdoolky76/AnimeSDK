#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EDungeonContentDropPoolType_TypeDefinitionIndex = 13468;

	enum class EDungeonContentDropPoolType : ::System::Byte
	{
		Blessing = 3,
		Card = 0,
		Reward = 5,
		HollowItem = 6,
		Curse = 4,
		BaneCard = 1,
		Arcana = 2,
		EnumCount = 7,
	};
}

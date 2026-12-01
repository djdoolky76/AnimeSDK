#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EHollowShopType_TypeDefinitionIndex = 14355;

	enum class EHollowShopType : ::System::Int16
	{
		All = 0,
		Curse = 3,
		HollowItem = 4,
		EnumCount = 7,
		Item = 1,
		Gachashop = 6,
		Discount = 5,
		Card = 2,
	};
}

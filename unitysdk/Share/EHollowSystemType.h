#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EHollowSystemType_TypeDefinitionIndex = 12741;

	enum class EHollowSystemType : ::System::Int16
	{
		Card = 1,
		CurseInfo = 7,
		HollowItem = 5,
		Curse = 3,
		HollowResultPage = 6,
		Bag = 4,
		EnumCount = 8,
		Menu = 2,
	};
}

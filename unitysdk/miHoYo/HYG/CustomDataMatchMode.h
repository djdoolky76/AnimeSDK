#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CustomDataMatchMode_TypeDefinitionIndex = 21470;

	enum class CustomDataMatchMode : ::System::Int32
	{
		IgnoreMatchData = 0,
		MatchReactionConditionId = 1,
		MatchFishingResult = 2,
		MatchSeaHuntResult = 3,
	};
}

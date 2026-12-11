#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SeasonTipsReason_TypeDefinitionIndex = 28455;

	enum class SeasonTipsReason : ::System::Int32
	{
		None = 0,
		ActivityCloseBackToMainIsland = 1,
		ActivityCloseKickOutSeasonNpcStar = 2,
		ActivityCloseInSeasonStellarSea = 3,
	};
}

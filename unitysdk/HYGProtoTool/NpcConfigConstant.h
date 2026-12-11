#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcConfigConstant_TypeDefinitionIndex = 33745;

	enum class NpcConfigConstant : ::System::Int32
	{
		ConfigConstantNone = 0,
		NpcOverallDailyInteractLimit = 1,
		PerNpcDailyInteractLimit = 2,
		NpcWaitForPlayerToComeInCdMin = 3,
		NpcActivatedByPlayerProbability = 4,
		NpcActivatedByPlayerCdMin = 5,
		NpcFavorBonusWithoutBargain = 6,
		UnlockSendNpcGiftFavorLevel = 7,
		PerNpcDailyGiftLimit = 8,
		ItemRankFavorBonus = 10,
		AddFavorAfterDailyFirstInteraction = 14,
		FavorDeltaOnStarSettle = 15,
	};
}

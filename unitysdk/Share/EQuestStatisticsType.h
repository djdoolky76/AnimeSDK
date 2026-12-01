#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EQuestStatisticsType_TypeDefinitionIndex = 12172;

	enum class EQuestStatisticsType : ::System::Byte
	{
		TarotCardCount = 6,
		EventCount = 2,
		ArcanaCount = 5,
		TotalCoinUse = 14,
		FinishedEventIDCount = 10,
		ArrivedLevel = 1,
		FinishedEventTypeCount = 9,
		CostTime = 3,
		EnumEnd = 100,
		KilledEnemyCount = 4,
		StaminaOverLevelTimes = 7,
		RebornTimes = 8,
		EnumBegin = 1,
		BangBooDreamLayer = 99,
	};
}

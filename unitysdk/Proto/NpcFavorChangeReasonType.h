#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcFavorChangeReasonType_TypeDefinitionIndex = 36991;

	enum class NpcFavorChangeReasonType : ::System::Int32
	{
		NpcFavorChangeReasonNone = 0,
		NpcFavorChangeReasonGm = 1,
		NpcFavorChangeReasonOldTaskReward = 2,
		NpcFavorChangeReasonTaskEffect = 3,
		NpcFavorChangeReasonGift = 4,
		NpcFavorChangeReasonBonusWithoutBargain = 5,
		NpcFavorChangeReasonDialog = 6,
		NpcFavorChangeReasonDailyFirstInteraction = 7,
		NpcFavorChangeReasonStarSettle = 8,
		NpcFavorChangeReasonReturnGift = 9,
		NpcFavorChangeReasonHouseDecorationOrderLevelAchieve = 10,
		NpcFavorChangeReasionDineTogetherDone = 11,
		NpcFavorChangeReasonFinishStarWish = 12,
		NpcFavorChangeReasonFinishAffair = 13,
		NpcFavorChangeReasonStarFirstDialog = 14,
		NpcFavorChangeReasonBonusTakeWantFood = 15,
		NpcFavorChangeReasonNpcGift = 16,
		NpcFavorChangeDiscardPresentGiftAffair = 17,
		NpcFavorChangeReasonMuip = 18,
		NpcFavorChangeReasonFavorBox = 19,
		NpcFavorChangeReasonDailyFirstEncounter = 20,
		NpcFavorChangeReasonUpgradeConditionMet = 21,
		NpcFavorChangeReasonExchangeContact = 22,
		NpcFavorChangeReasonHabitatRestore = 23,
		NpcFavorChangeReasonHangout = 24,
	};
}

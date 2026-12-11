#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ItemChangeReason_TypeDefinitionIndex = 31912;

	enum class ItemChangeReason : ::System::Int32
	{
		None = 0,
		StarBuddyGather = 1,
		PickUpDrop = 2,
		Fishing = 3,
		Cook = 4,
		FoodRotten = 5,
		TimeDiaryDonation = 6,
		HatMerchantLottery = 7,
		FlowerCooperation = 8,
		TaskReward = 9,
		RoomDecoration = 10,
		SceneUgcPutAwayEntity = 11,
		MitaiDecorationReward = 12,
		PickupStarDewdrop = 13,
		NpcGrowthLevelReward = 14,
		DancingCompetitionReward = 15,
		UseDestructibleHandheldItem = 16,
		CreatureInCreatureTank = 17,
		NpcFirstSightReward = 18,
		NpcInsectFightReward = 19,
		DigEntity = 20,
		UseMysteryBox = 21,
		NpcQuizReward = 22,
		NpcSpecialInteraction = 23,
		CheerReward = 24,
		SendRedEnvelope = 25,
		ExchangeLuckyBag = 26,
		Gacha = 27,
		CoinExchange = 28,
		LlmaiNpcGift = 29,
		BazzarFishing = 30,
		LlmaiNpcGiftExtra = 31,
		GreenShop = 32,
		SendNpcGiftUnbox = 33,
		VipCardDailyReward = 34,
		NpcSpecialInteractionExtra = 35,
		OpenDriftStarChest = 36,
	};
}

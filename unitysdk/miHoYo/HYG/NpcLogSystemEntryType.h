#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcLogSystemEntryType_TypeDefinitionIndex = 9688;

	enum class NpcLogSystemEntryType : ::System::Int32
	{
		None = 0,
		GiftToPlayer = 1,
		SellToPlayer = 2,
		ModifyPlayerNickname = 3,
		ModifyNpcNickname = 4,
		PullUpMiniGame = 5,
		FavourLevelUp = 6,
		GiveFurnitureCreatCard = 7,
		BuyFromPlayer = 8,
		RefinedGiftGiving = 9,
		GiveSpecialityRecipe = 10,
		ActionTutorial = 11,
		ModifyGreetingMessage = 12,
		VisitPlayerHome = 13,
		BuyPlayerCollectTool = 14,
		GiveSpecialitySeed = 15,
		GiveSpecialitySecretRecipe = 16,
		FavourGiveCoupleOutfit = 17,
		FavourGiveAction = 18,
	};
}

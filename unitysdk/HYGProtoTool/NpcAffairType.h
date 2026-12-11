#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcAffairType_TypeDefinitionIndex = 31055;

	enum class NpcAffairType : ::System::Int32
	{
		AffairTypeNone = 0,
		AffairNpcPresentGiftToPlayer = 1,
		AffairNpcSellItemToPlayer = 2,
		AffairChangeNpcAddressPlayerNickname = 3,
		AffairChangePlayerAddressNpcNickname = 4,
		AffairFavorUpgradeDialog = 6,
		AffairNpcPurchaseItemFromPlayer = 7,
		AffairCustomGreetingPhrase = 8,
		AffairNpcDropBy = 9,
		AffairNpcFavor = 10,
		AffairNpcDiyCard = 11,
		AffairNpcDinner = 12,
		AffairNpcPlanting = 13,
		AffairNpcSubmitItem = 14,
		AffairNpcPhoto = 15,
		AffairNpcCooking = 16,
		AffairNpcSubmitTagItem = 17,
		AffairNpcStellarSeaGoStar = 18,
		AffairNpcStellarSeaCollectMaterial = 19,
		AffairNpcWearClothes = 20,
		AffairNpcPlaceFurniture = 21,
		AffairNpcSearchLostItem = 22,
		AffairNpcExchangeItem = 23,
		AffairNpcBirthday = 24,
		AffairNpcInvitation = 25,
		AffairNpcDoAction = 26,
		AffairNpcFurnitureInteract = 27,
		AffairNpcAnniversary = 28,
		AffairNpcGiveDiyMaterial = 29,
		AffairNpcGiftCookRecipe = 30,
		AffairNpcGiftSeedPack = 31,
	};
}

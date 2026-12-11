#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BagShowType_TypeDefinitionIndex = 24301;

	enum class BagShowType : ::System::Int32
	{
		None = 0,
		Bag = 1,
		Sell = 2,
		Gift = 3,
		Delivery = 4,
		Donate = 5,
		PhotoConvert = 6,
		NpcPacketExchange = 8,
		ReplaceBag = 10,
		Cooking = 11,
		Farming = 12,
		CollectionSubmit = 13,
		DepotBag = 14,
		CommonSubmit = 15,
		GeLianMarket = 16,
		CreatureTank = 17,
		NpcCloth = 18,
		NpcSeedBox = 19,
		SaleBoxSeller = 20,
		InsectFight = 21,
		NpcDispatch = 22,
		FurnitureDyeing = 23,
		Appraisal = 24,
		GiftTable = 25,
		GiftStaff = 26,
		FertilizerBlend = 27,
		Gemstone = 28,
		NpcClothRecycle = 29,
		InteractiveGift = 30,
		HairDyeFlower = 31,
		NpcBirthdayDecor = 32,
		NpcBirthdayGift = 33,
		SecretSanta = 34,
		NpcDiyCardExchange = 35,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ItemCreateType_TypeDefinitionIndex = 27424;

	enum class ItemCreateType : ::System::Int32
	{
		None = 0,
		Card = 1,
		RandBox = 2,
		Letter = 3,
		Furniture = 4,
		Crop = 5,
		Seed = 6,
		Plant = 7,
		WateringCan = 8,
		Equip = 9,
		RaiseCard = 10,
		CookRecipe = 12,
		Virutal = 13,
		Food = 14,
		ReactionCard = 15,
		Blueprint = 16,
		CropFertilizer = 17,
		AppearanceAttrib = 18,
		Title = 19,
		Archpor = 20,
		Photo = 21,
		FavorBox = 22,
		FertilizerBin = 23,
		MysteryBox = 24,
		PlayerPhoto = 26,
		Creature = 27,
		GiftBox = 28,
		BpCoupon = 29,
		AvatarIcon = 30,
		NChooseKBox = 31,
	};
}

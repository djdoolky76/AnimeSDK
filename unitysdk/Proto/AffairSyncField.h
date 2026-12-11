#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AffairSyncField_TypeDefinitionIndex = 38801;

	enum class AffairSyncField : ::System::Int32
	{
		None = 0,
		PlantSeedId = 1,
		PlantTarSeedCount = 2,
		PlantCurSeedCount = 3,
		RandomRewardItemId = 4,
		RandomRewardItemCount = 5,
		SubmitItemId = 6,
		SubmitCurItemCount = 7,
		SubmitTarItemCount = 8,
		CookingItemId = 9,
		CookingCurItemCount = 10,
		CookingTarItemCount = 11,
		StellarSeaCurGoStarCount = 14,
		StellarSeaTarGoStarCount = 15,
		StellarSeaCurCollectMaterialTagId = 16,
		StellarSeaCurCollectMaterialCount = 17,
		StellarSeaTarCollectMaterialCount = 18,
		WearClothesColorTag = 19,
		WearClothesTypeTag = 20,
		WearClothesItemId = 21,
		WearClothesCrossSatisfy = 22,
		PlaceFurnitureColorTagId = 23,
		PlaceFurnitureTypeTagId = 24,
		PlaceFurnitureItemId = 25,
		PlaceFurnitureCurItemCount = 26,
		PlaceFurnitureTarItemCount = 27,
		SearchLostItemBuildingConfigId = 28,
		SearchLostItemId = 29,
		SearchLostItemFound = 30,
		DoActionDone = 31,
		FurnitureInteractTarCount = 32,
		FurnitureInteractCurCount = 33,
		InvitationTargetSec = 34,
		InvitationCurrentSec = 35,
		DoActionTarCount = 36,
		DoActionCurCount = 37,
		BranchType = 38,
		PlaceFurnitureMaterialTagId = 39,
		StellarSeaCollectMaterialItemId = 40,
		MostIngredientsItemId = 41,
		PrepareRecipeId = 42,
		WantedFruitItemId = 43,
		CookRecipeMastery = 44,
	};
}

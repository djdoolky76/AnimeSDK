#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ItemUseEffectType_TypeDefinitionIndex = 31688;

	enum class ItemUseEffectType : ::System::Int32
	{
		ItemUseEffectNone = 0,
		ItemUseEffectOpenRandomBox = 1,
		ItemUseEffectPlantCropSeedling = 2,
		ItemUseEffectPlantTreeSeedling = 3,
		ItemUseEffectPlantGrassSeedling = 4,
		ItemUseEffectPlantFixedSeedling = 5,
		ItemUseEffectPlantRandomSeedling = 6,
		ItemUseEffectUseHandheldItemJelly = 7,
		ItemUseEffectGrantVipCard = 8,
		ItemUseEffectUnlockCommonBp = 9,
		ItemUseEffectUnlockLuxuryBp = 10,
		ItemUseEffectOpenNChooseKBox = 11,
	};
}

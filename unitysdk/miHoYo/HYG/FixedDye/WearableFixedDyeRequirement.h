#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::FixedDye
{
	inline static constexpr unsigned int WearableFixedDyeRequirement_TypeDefinitionIndex = 21792;

	enum class WearableFixedDyeRequirement : ::System::Int32
	{
		Required = 0,
		NotFixedDye = 1,
		InvalidStyleId = 2,
		OutfitConfigMissing = 3,
		AssetConfigMissing = 4,
		NotClothingAsset = 5,
		NoRegionConfig = 6,
	};
}

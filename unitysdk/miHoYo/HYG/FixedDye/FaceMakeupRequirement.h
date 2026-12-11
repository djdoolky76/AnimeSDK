#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::FixedDye
{
	inline static constexpr unsigned int FaceMakeupRequirement_TypeDefinitionIndex = 3190;

	enum class FaceMakeupRequirement : ::System::Int32
	{
		InvalidConfigId = 0,
		AssetConfigMissing = 1,
		NotFaceMakeupAsset = 2,
		NoRegionConfig = 3,
		Required = 4,
	};
}

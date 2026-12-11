#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ShovelRuleCheckResult_TypeDefinitionIndex = 11701;

	enum class ShovelRuleCheckResult : ::System::Int32
	{
		Suc = 0,
		MiscFailure = 1,
		TerrainPropertyRuleFailure = 2,
		TreeSpaceRuleFailure = 3,
		LoadLimitFailure = 4,
		DigPitPlacementFailure = 5,
	};
}

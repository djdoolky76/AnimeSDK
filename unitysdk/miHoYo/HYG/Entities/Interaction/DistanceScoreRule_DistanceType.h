#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int DistanceScoreRule_DistanceType_TypeDefinitionIndex = 4550;

	enum class DistanceScoreRule_DistanceType : ::System::Int32
	{
		Linear = 0,
		Squared = 1,
		Exponential = 2,
	};
}

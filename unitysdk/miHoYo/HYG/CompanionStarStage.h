#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarStage_TypeDefinitionIndex = 24042;

	enum class CompanionStarStage : ::System::Int32
	{
		NotMeet = 1,
		UnfinishedTask = 2,
		FinishedTask = 3,
		LinkedMain = 4,
	};
}

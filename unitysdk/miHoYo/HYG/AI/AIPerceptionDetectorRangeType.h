#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int AIPerceptionDetectorRangeType_TypeDefinitionIndex = 7382;

	enum class AIPerceptionDetectorRangeType : ::System::Int32
	{
		Range1 = 1,
		Range3 = 3,
		Range5 = 5,
		Range7 = 7,
		Range9 = 9,
	};
}

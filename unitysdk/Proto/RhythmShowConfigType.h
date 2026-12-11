#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RhythmShowConfigType_TypeDefinitionIndex = 31997;

	enum class RhythmShowConfigType : ::System::Int32
	{
		ERhythmPlayerShowCaseInterval = 0,
		ERhythmPlayerDailyGeneralRewardCount = 1,
		ERhythmPlayerAgreeRunningTimeout = 2,
		ERhythmNoneServerConfig = 3,
		ERhythmCheererRewardMinCheerValue = 4,
	};
}

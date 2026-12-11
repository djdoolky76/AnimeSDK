#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LevelGoalEndType_TypeDefinitionIndex = 39803;

	enum class LevelGoalEndType : ::System::Int32
	{
		LevelGoalEndNone = 0,
		LevelGoalEndFail = 1,
		LevelGoalEndSucceed = 2,
		LevelGoalEndSuspend = 3,
	};
}

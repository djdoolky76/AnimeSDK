#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int LotteryAccumulateConditionTypes_TypeDefinitionIndex = 34124;

	enum class LotteryAccumulateConditionTypes : ::System::Int32
	{
		LotteryAccumulateConditionNone = 0,
		LotteryAccumulateConditionNotMatchTag = 1,
		LotteryAccumulateConditionDrawnAndMatchTag = 2,
	};
}

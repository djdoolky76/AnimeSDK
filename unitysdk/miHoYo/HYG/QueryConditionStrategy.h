#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QueryConditionStrategy_TypeDefinitionIndex = 12756;

	enum class QueryConditionStrategy : ::System::Int32
	{
		Auto = 0,
		ConditionFirst = 1,
		ScoreFirst = 2,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager_ShowoffItemMatchCondition_MatchMode_TypeDefinitionIndex = 10716;

	enum class PerformanceTriggerManager_ShowoffItemMatchCondition_MatchMode : ::System::Int32
	{
		ById = 0,
		ByTag = 1,
	};
}

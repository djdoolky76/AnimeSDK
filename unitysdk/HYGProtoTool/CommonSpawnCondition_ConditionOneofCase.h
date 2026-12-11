#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int CommonSpawnCondition_ConditionOneofCase_TypeDefinitionIndex = 26442;

	enum class CommonSpawnCondition_ConditionOneofCase : ::System::Int32
	{
		None = 0,
		BeginEndTime = 101,
		WeekDay = 102,
		DailySeconds = 103,
	};
}

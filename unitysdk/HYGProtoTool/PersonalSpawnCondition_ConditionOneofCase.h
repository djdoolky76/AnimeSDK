#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int PersonalSpawnCondition_ConditionOneofCase_TypeDefinitionIndex = 31310;

	enum class PersonalSpawnCondition_ConditionOneofCase : ::System::Int32
	{
		None = 0,
		FinishTask = 101,
		UnfinishTask = 102,
		ActivityOpen = 103,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int PersonalSpawnRule_NodeOneofCase_TypeDefinitionIndex = 39971;

	enum class PersonalSpawnRule_NodeOneofCase : ::System::Int32
	{
		None = 0,
		Condition = 1,
		AndCondition = 2,
		OrCondition = 3,
	};
}

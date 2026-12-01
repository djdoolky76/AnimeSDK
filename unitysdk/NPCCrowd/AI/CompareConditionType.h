#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int CompareConditionType_TypeDefinitionIndex = 42653;

	enum class CompareConditionType : ::System::Byte
	{
		Greater = 3,
		NotEqual = 7,
		Equals = 6,
		If = 1,
		IfNot = 2,
		LessEquals = 10,
		Less = 4,
		GreaterEquals = 9,
	};
}

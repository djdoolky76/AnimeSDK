#pragma once
#include "unitysdk/unitysdk.h"

namespace StateTreeGameplay
{
	inline static constexpr unsigned int StateTreeConditionCompareOperator_TypeDefinitionIndex = 59318;

	enum class StateTreeConditionCompareOperator : ::System::Byte
	{
		Less = 0,
		LessOrEqual = 1,
		NotEqual = 3,
		GreaterOrEqual = 4,
		Equal = 2,
		Greater = 5,
	};
}

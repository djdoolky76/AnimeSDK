#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation::StateMachine
{
	inline static constexpr unsigned int ConditionType_TypeDefinitionIndex = 8935;

	enum class ConditionType : ::System::Byte
	{
		NotEqual = 7,
		Greater = 3,
		GreaterEquals = 9,
		If = 1,
		None = 0,
		Less = 4,
		Equals = 6,
		Max = 11,
		IfNot = 2,
		LessEquals = 10,
	};
}

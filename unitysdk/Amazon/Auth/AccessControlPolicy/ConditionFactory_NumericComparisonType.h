#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Auth::AccessControlPolicy
{
	inline static constexpr unsigned int ConditionFactory_NumericComparisonType_TypeDefinitionIndex = 40961;

	enum class ConditionFactory_NumericComparisonType : ::System::Int32
	{
		NumericEquals = 0,
		NumericGreaterThan = 1,
		NumericGreaterThanEquals = 2,
		NumericLessThan = 3,
		NumericLessThanEquals = 4,
		NumericNotEquals = 5,
	};
}

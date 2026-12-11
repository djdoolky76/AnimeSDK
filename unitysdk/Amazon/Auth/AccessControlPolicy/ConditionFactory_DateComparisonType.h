#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Auth::AccessControlPolicy
{
	inline static constexpr unsigned int ConditionFactory_DateComparisonType_TypeDefinitionIndex = 40959;

	enum class ConditionFactory_DateComparisonType : ::System::Int32
	{
		DateEquals = 0,
		DateGreaterThan = 1,
		DateGreaterThanEquals = 2,
		DateLessThan = 3,
		DateLessThanEquals = 4,
		DateNotEquals = 5,
	};
}

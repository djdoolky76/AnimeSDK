#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Auth::AccessControlPolicy
{
	inline static constexpr unsigned int ConditionFactory_StringComparisonType_TypeDefinitionIndex = 40962;

	enum class ConditionFactory_StringComparisonType : ::System::Int32
	{
		StringEquals = 0,
		StringEqualsIgnoreCase = 1,
		StringLike = 2,
		StringNotEquals = 3,
		StringNotEqualsIgnoreCase = 4,
		StringNotLike = 5,
	};
}

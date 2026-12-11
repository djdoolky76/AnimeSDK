#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Auth::AccessControlPolicy
{
	inline static constexpr unsigned int ConditionFactory_ArnComparisonType_TypeDefinitionIndex = 40958;

	enum class ConditionFactory_ArnComparisonType : ::System::Int32
	{
		ArnEquals = 0,
		ArnLike = 1,
		ArnNotEquals = 2,
		ArnNotLike = 3,
	};
}

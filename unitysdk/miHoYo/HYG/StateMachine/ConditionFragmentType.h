#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::StateMachine
{
	inline static constexpr unsigned int ConditionFragmentType_TypeDefinitionIndex = 60952;

	enum class ConditionFragmentType : ::System::Int32
	{
		Empty = 0,
		GroupAnd = 1,
		GroupOr = 2,
		BlackboardValue = 3,
		GameplayTag = 4,
	};
}

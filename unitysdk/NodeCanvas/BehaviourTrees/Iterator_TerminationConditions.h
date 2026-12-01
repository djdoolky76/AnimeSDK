#pragma once
#include "unitysdk/unitysdk.h"

namespace NodeCanvas::BehaviourTrees
{
	inline static constexpr unsigned int Iterator_TerminationConditions_TypeDefinitionIndex = 30462;

	enum class Iterator_TerminationConditions : ::System::Int32
	{
		FirstSuccess = 1,
		FirstFailure = 2,
		None = 0,
	};
}

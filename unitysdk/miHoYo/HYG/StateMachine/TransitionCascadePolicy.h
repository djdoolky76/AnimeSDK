#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::StateMachine
{
	inline static constexpr unsigned int TransitionCascadePolicy_TypeDefinitionIndex = 60955;

	enum class TransitionCascadePolicy : ::System::Int32
	{
		SingleTransitionPerEvent = 0,
		CascadeTransitions = 1,
	};
}

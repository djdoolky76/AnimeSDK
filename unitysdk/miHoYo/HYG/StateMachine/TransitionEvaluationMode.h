#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::StateMachine
{
	inline static constexpr unsigned int TransitionEvaluationMode_TypeDefinitionIndex = 60974;

	enum class TransitionEvaluationMode : ::System::Int32
	{
		EventOnly = 0,
		Cascade = 1,
	};
}

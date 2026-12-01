#pragma once
#include "unitysdk/unitysdk.h"

namespace NodeCanvas::StateMachines
{
	inline static constexpr unsigned int FSMState_TransitionEvaluationMode_TypeDefinitionIndex = 30191;

	enum class FSMState_TransitionEvaluationMode : ::System::Int32
	{
		CheckAfterStateFinished = 1,
		CheckContinuously = 0,
		CheckManually = 2,
	};
}

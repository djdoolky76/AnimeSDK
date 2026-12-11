#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LlmaiDecisionStateReq_Types_LLMActionState_TypeDefinitionIndex = 34280;

	enum class LlmaiDecisionStateReq_Types_LLMActionState : ::System::Int32
	{
		None = 0,
		Start = 1,
		Moving = 2,
		Acting = 3,
		Success = 4,
		Failed = 5,
		Interrupt = 6,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AiNpcOverloadState_TypeDefinitionIndex = 28322;

	enum class AiNpcOverloadState : ::System::Int32
	{
		AiNpcStateNormal = 0,
		AiNpcStateLight = 1,
		AiNpcStateHeavy = 2,
		AiNpcStateForbidden = 3,
		AiNpcStateCircuitBreaker = 4,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ExternalFinishClientState_TypeDefinitionIndex = 33998;

	enum class ExternalFinishClientState : ::System::Int32
	{
		ExtFinishClientStateLocked = 0,
		ExtFinishClientStateUnlocked = 1,
		ExtFinishClientStateTaken = 2,
		ExtFinishClientStateExpired = 3,
	};
}

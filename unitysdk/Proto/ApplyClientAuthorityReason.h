#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ApplyClientAuthorityReason_TypeDefinitionIndex = 28028;

	enum class ApplyClientAuthorityReason : ::System::Int32
	{
		ApplyClientAuthorityByNormal = 0,
		ApplyClientAuthorityByDualInteraction = 1,
		ApplyClientAuthorityByHoldHands = 2,
		ApplyClientAuthorityByPerformance = 3,
		ApplyClientAuthorityByInteractEntity = 4,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int PinballSubsystem_PendingContactAbilityPhase_TypeDefinitionIndex = 69724;

	enum class PinballSubsystem_PendingContactAbilityPhase : ::System::Byte
	{
		Enter = 0,
		Exit = 1,
		PaddleEject = 2,
		TriggerEnter = 3,
	};
}

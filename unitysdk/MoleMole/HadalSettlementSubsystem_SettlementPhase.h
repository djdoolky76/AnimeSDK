#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int HadalSettlementSubsystem_SettlementPhase_TypeDefinitionIndex = 79559;

	enum class HadalSettlementSubsystem_SettlementPhase : ::System::Int32
	{
		WaitingForTimeout = 4,
		Settled = 2,
		Switching = 3,
		Fighting = 0,
		Settling = 1,
	};
}

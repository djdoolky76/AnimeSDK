#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int BossBattleSettlementSubsystem_Phase_TypeDefinitionIndex = 42132;

	enum class BossBattleSettlementSubsystem_Phase : ::System::Int32
	{
		Fighting = 1,
		Settling = 2,
		Switching = 5,
		Settled = 3,
		ShowingResult = 4,
		None = 0,
	};
}

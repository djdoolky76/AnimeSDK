#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int TeamProperty_TypeDefinitionIndex = 73771;

	enum class TeamProperty : ::System::Int32
	{
		EtherInfectionRecover = 3,
		BattleFieldErosionDeltaMax = 5,
		BattleFieldErosionDelta = 4,
		CurEtherInfectionValue = 1,
		MaxEtherInfectionValue = 2,
		Fever = 0,
	};
}

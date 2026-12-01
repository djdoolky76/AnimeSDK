#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int AIBattleState_TypeDefinitionIndex = 84791;

	enum class AIBattleState : ::System::Int32
	{
		DieState = 3,
		BornState = 1,
		BattleState = 2,
		None = 0,
	};
}

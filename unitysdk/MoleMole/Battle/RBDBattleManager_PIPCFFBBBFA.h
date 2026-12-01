#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Battle
{
	inline static constexpr unsigned int RBDBattleManager_PIPCFFBBBFA_TypeDefinitionIndex = 48123;

	enum class RBDBattleManager_PIPCFFBBBFA : ::System::Int32
	{
		Success = 0,
		NotValidCamp = 6,
		InCD = 2,
		BeHide = 4,
		InvalidUnit = 5,
		NotInTriggerCondition = 3,
		CanNotDestructible = 1,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int RetreatDecayDistanceType_TypeDefinitionIndex = 50064;

	enum class RetreatDecayDistanceType : ::System::Int32
	{
		None = 0,
		PatternToAttackee = 2,
		AttackerToAttackee = 1,
	};
}

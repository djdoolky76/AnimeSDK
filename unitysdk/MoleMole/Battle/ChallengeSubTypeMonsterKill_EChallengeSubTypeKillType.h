#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Battle
{
	inline static constexpr unsigned int ChallengeSubTypeMonsterKill_EChallengeSubTypeKillType_TypeDefinitionIndex = 43214;

	enum class ChallengeSubTypeMonsterKill_EChallengeSubTypeKillType : ::System::Int16
	{
		COUNTER_KILL = 9,
		BRANCH_KILL = 3,
		ASSAULT_AID_KILL = 7,
		None = -1,
		FLOATING_KILL = 4,
		DESTRUCTION_KILL = 6,
		ANY_SKILL_KILL = 5,
		ULTRA_KILL = 2,
		QTE_Kill = 1,
		TRAP_KILL = 8,
	};
}

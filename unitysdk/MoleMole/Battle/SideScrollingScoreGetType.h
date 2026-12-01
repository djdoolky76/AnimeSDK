#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Battle
{
	inline static constexpr unsigned int SideScrollingScoreGetType_TypeDefinitionIndex = 92795;

	enum class SideScrollingScoreGetType : ::System::Int32
	{
		ExPunch = 5,
		None = 0,
		KillMonsterElite = 3,
		PerfectDodge = 4,
		KillMonsterNormalLevelUp = 2,
		KillMonsterNormal = 1,
	};
}

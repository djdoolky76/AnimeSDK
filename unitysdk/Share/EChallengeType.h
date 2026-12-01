#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EChallengeType_TypeDefinitionIndex = 14934;

	enum class EChallengeType : ::System::Int16
	{
		KillCount = 4,
		HurtHPPercent = 11,
		Dodge = 2,
		BattleTime = 1,
		ContinusKill = 8,
		QTECount = 7,
		BackAttackCount = 9,
		BeHitCount = 5,
		Damage = 3,
		AttackCount = 6,
		LimitBattle = 10,
	};
}

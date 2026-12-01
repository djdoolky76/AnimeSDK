#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int AbilityTargetting_TypeDefinitionIndex = 51969;

	enum class AbilityTargetting : ::System::Int32
	{
		QTETarget = 12,
		MpCustom = 41,
		MpNonAuthCustom = 42,
		PartnerAvatars = 26,
		None = 90,
		LastSelfAttackTarget = 21,
		Level = 18,
		CoopTeamAvatarsAllExceptSelf = 33,
		TargetAlliedNoNeedEnterBattle = 29,
		Buddy_Partner = 27,
		CasterAlliedNoNeedEnterBattle = 28,
		EnemyAllied = 7,
		ZenkovPyrois = 37,
		LastRawLocalAvatarAttackTarget = 44,
		LocalAvatarAttackTarget = 17,
		NodePoint = 16,
		EnemyAlliedNoNeedEnterBattle = 30,
		Caster = 1,
		TargetAllied = 6,
		SavePoint = 15,
		TeamAllied = 25,
		Buddy_Support = 23,
		CoopTeamAvatarsExceptSelf = 32,
		ZenkovYokais = 36,
		CasterAllied = 5,
		Custom = 99,
		LocalControlZenkovYokai = 35,
		Buddy = 11,
		LastAttacker = 40,
		RawLocalAvatarAttackTarget = 43,
		LastLocalAvatarAttackTarget = 19,
		Buddy_Fight = 22,
		Other = 9,
		Target = 2,
		BuddyAllied = 20,
		TeamAvatarsAll = 31,
		TeamEntity = 13,
		RecordEntityKey = 34,
		SelfAttackTarget = 4,
		Self = 0,
		NeverUse = 8,
		TeamAvatars = 10,
		LocalAvatar = 3,
		ActiveControlEntity = 38,
		Camera = 14,
		AimTarget = 24,
	};
}

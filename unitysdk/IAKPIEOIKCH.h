#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int IAKPIEOIKCH_TypeDefinitionIndex = 97510;

enum class IAKPIEOIKCH : ::System::Int32
{
	StateChange = 9,
	RunSkill = 3,
	Razor = 7,
	EndBattle = 10,
	Teleport = 15,
	None = 0,
	Buff = 12,
	Bullet = 6,
	Arrive = 2,
	CastSkill = 4,
	PropertyUpdate = 8,
	Damage = 11,
	StartMove = 1,
	EndSkill = 5,
	Acceleration = 13,
	NewEntity = 14,
};

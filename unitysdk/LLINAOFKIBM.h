#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int LLINAOFKIBM_TypeDefinitionIndex = 97952;

enum class LLINAOFKIBM : ::System::Int32
{
	OnQuestConditionFailed = 21,
	None = 0,
	OnCastSkill = 19,
	OnKillEnemy = 14,
	OnBeforePropertyChange = 8,
	OnBeforeDead = 20,
	OnAfterAttack = 5,
	OnPlayerHpChange = 16,
	OnAfterBeAttacked = 7,
	OnBeforeBattleStart = 18,
	OnCriticalHit = 15,
	OnAfterPropertyChange = 9,
	OnBattleStart = 2,
	OnBattleEndSimulation = 11,
	OnBeforeBeAttacked = 6,
	OnRunSkill = 3,
	OnRoundStart = 17,
	OnBeforeAttack = 4,
	OnEntityDead = 10,
	OnBattleEndRealWorldTime = 12,
	OnEnterPreparation = 1,
	OnGameEnd = 13,
};

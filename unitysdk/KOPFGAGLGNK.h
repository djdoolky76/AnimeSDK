#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int KOPFGAGLGNK_TypeDefinitionIndex = 71703;

enum class KOPFGAGLGNK : ::System::Int32
{
	OnBattleStart = 8,
	OnPlayerReadyStatus = 4,
	OnWorldInit = 1,
	OnSceneInfoUpdate = 13,
	OnGameStart = 15,
	OnUltiReadyStateChanged = 18,
	None = 0,
	OnGameEnd = 16,
	OnWorldUpdate = 2,
	OnPlayerReady = 3,
	OnEnterBattle = 11,
	OnBattleSequence = 10,
	OnPlayerEntityInfo = 5,
	OnPlayerSetupFormation = 7,
	OnSkipBattle = 12,
	OnPauseGame = 17,
	OnBattleInfoUpdate = 14,
	OnPlayerUpdate = 6,
	OnBattleEnd = 9,
};

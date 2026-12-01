#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int BubbleType_TypeDefinitionIndex = 71643;

	enum class BubbleType : ::System::Int32
	{
		NPCDomain = -1,
		SwitchTeamLevel = -9,
		CountDown = -3,
		ScoreUI = -7,
		Fairy = 0,
		LevelQuest = 1,
		Gold = -2,
		ScoreUI2 = -8,
		Task = -4,
		CountUp = -6,
		HeatValue = -10,
		Gold2 = -5,
	};
}

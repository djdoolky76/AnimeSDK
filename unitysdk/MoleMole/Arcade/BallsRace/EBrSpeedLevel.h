#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Arcade::BallsRace
{
	inline static constexpr unsigned int EBrSpeedLevel_TypeDefinitionIndex = 97739;

	enum class EBrSpeedLevel : ::System::Int32
	{
		Idle = 4,
		LevelMax = 3,
		Level2 = 2,
		None = -1,
		Level0 = 0,
		Level1 = 1,
	};
}

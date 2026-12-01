#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Arcade::BallsRace
{
	inline static constexpr unsigned int BrEntityType_TypeDefinitionIndex = 97505;

	enum class BrEntityType : ::System::Int32
	{
		World = 1,
		Spike = 4,
		Tile = 3,
		FakeGeneral = 55,
		Arrow = 54,
		Player = 2,
		WelcomeGuy = 56,
		TimePoint = 5,
		BestScore = 8,
		FakePlayer = 52,
		Pillar = 51,
		Accelerate = 6,
		Decelerate = 7,
		StartLine = 53,
		None = 0,
	};
}

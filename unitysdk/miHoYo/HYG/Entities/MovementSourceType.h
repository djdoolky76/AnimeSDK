#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MovementSourceType_TypeDefinitionIndex = 5070;

	enum class MovementSourceType : ::System::Int32
	{
		None = 0,
		DefaultPlayer = 1,
		DefaultNpc = 2,
		Frozen = 3,
		FrozenNoCollision = 4,
		PerformanceActor = 5,
		PerformanceFakeActor = 6,
		MissionLockNpc = 7,
		FurnInteractIgnoreCharacters = 8,
		FurnInteractIgnoreFurnsAndCharacters = 9,
		TrainAndHandHoldingFollower = 10,
		MoveTaskNoCollision = 11,
		MoveTaskIgnoreCharacter = 12,
		MoveTaskIgnoreFurniture = 13,
		MoveTaskIgnoreBoth = 14,
		GameplayCollisionIgnoreCharacter = 15,
		GameplayCollisionIgnoreFurniture = 16,
		GameplayCollisionIgnoreCharacterAndFurniture = 17,
		AnimationNoCollision = 18,
		FurnInteractNoCollision = 19,
		GameplayCollisionNone = 20,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EntitySourceType_TypeDefinitionIndex = 28538;

	enum class EntitySourceType : ::System::Int32
	{
		None = 0,
		MapEditor = 1,
		DropItem = 2,
		Creature = 4,
		Plant = 5,
		Blueprint = 6,
		UgcIsland = 7,
		EcologyEfficientPool = 8,
		Gm = 9,
		Building = 10,
		StellarSea = 11,
		Gameplay = 12,
		Weather = 13,
		NpcActivity = 14,
		Task = 15,
		EntityDrop = 16,
		NpcDecoration = 17,
		PlantCrossBreed = 18,
		SceneOccupy = 19,
		Count = 20,
	};
}

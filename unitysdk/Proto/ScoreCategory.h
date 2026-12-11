#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ScoreCategory_TypeDefinitionIndex = 37494;

	enum class ScoreCategory : ::System::Int32
	{
		None = 0,
		PlayerHouse = 1,
		Npc = 2,
		IslandConstruction = 3,
	};
}

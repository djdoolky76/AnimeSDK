#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NavmeshAreaType_TypeDefinitionIndex = 21587;

	enum class NavmeshAreaType : ::System::Int32
	{
		Walkable = 0,
		NotWalkable = 1,
		Jump = 2,
		HighCost = 3,
		Vegetation = 4,
		MihoyoWalkable = 5,
		Bridge = 6,
		OffMeshLink0 = 7,
		OffMeshLink1 = 8,
		OffMeshLink2 = 9,
		Obstacle = 10,
		MihoyoNotWalkable = 11,
		Corridor = 12,
	};
}

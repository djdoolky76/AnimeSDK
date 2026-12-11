#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NavmeshManager_NavMeshDataSource_TypeDefinitionIndex = 6257;

	enum class NavmeshManager_NavMeshDataSource : ::System::Int32
	{
		FixedScene = 0,
		Entity = 2,
		TileGrid = 3,
		RegionGeometry = 4,
		EntityCost = 5,
	};
}

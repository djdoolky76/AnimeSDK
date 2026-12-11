#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int BakedTileObjectConditionEntry_ObjectSource_TypeDefinitionIndex = 17431;

	enum class BakedTileObjectConditionEntry_ObjectSource : ::System::Byte
	{
		Prefab = 0,
		Brg = 1,
		MeshCollider = 3,
		BottomCollider = 4,
		WaterSurfaceCollider = 5,
		BakedGrass = 6,
	};
}

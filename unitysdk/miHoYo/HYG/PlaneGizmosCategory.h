#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneGizmosCategory_TypeDefinitionIndex = 20843;

	enum class PlaneGizmosCategory : ::System::Int32
	{
		None = 0,
		TerrainCarpet = 1,
		SceneFixed = 2,
		EntityPlane = 4,
		RegionPlane = 8,
		All = 15,
	};
}

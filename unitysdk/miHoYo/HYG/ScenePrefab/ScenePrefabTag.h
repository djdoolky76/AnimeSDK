#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::ScenePrefab
{
	inline static constexpr unsigned int ScenePrefabTag_TypeDefinitionIndex = 2130;

	enum class ScenePrefabTag : ::System::Int32
	{
		MainPrefab = 1,
		Indoor = 2,
		Outdoor = 4,
		RenderRelated = 8,
		PointSky = 16,
	};
}

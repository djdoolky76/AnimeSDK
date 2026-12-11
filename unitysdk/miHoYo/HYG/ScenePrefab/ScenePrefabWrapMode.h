#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::ScenePrefab
{
	inline static constexpr unsigned int ScenePrefabWrapMode_TypeDefinitionIndex = 1517;

	enum class ScenePrefabWrapMode : ::System::Int32
	{
		Fixed = 0,
		Repreat = 1,
		SphericalRepeat = 2,
	};
}

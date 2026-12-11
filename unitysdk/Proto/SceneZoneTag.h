#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneZoneTag_TypeDefinitionIndex = 34223;

	enum class SceneZoneTag : ::System::Int32
	{
		SceneZoneTypeDefault = 0,
		SceneZoneTypeSpawn = 1,
		SceneZoneTypeFish = 2,
		SceneZoneTypeForbidSpawn = 3,
	};
}

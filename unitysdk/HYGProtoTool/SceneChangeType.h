#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneChangeType_TypeDefinitionIndex = 27583;

	enum class SceneChangeType : ::System::Int32
	{
		None = 0,
		ScenePrefabChange = 1,
		SceneEntityChange = 2,
		BuildingPrefabChange = 3,
		BuildingAppend = 4,
		HousePrefabChange = 5,
		HouseIndoorChange = 6,
		MainCampChange = 7,
		HouseIndoorOccupy = 8,
		LightPrefabChange = 9,
		WeatherChange = 10,
	};
}

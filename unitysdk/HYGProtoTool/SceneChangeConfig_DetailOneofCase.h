#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneChangeConfig_DetailOneofCase_TypeDefinitionIndex = 36903;

	enum class SceneChangeConfig_DetailOneofCase : ::System::Int32
	{
		None = 0,
		ScenePrefabChange = 101,
		SceneEntityChange = 102,
		BuildingPrefabChange = 103,
		BuildingAppend = 104,
		HousePrefabChange = 105,
		HouseIndoorChange = 106,
		MainCampChange = 107,
		HouseIndoorOccupy = 108,
		LightPrefabChange = 109,
		WeatherChange = 110,
	};
}

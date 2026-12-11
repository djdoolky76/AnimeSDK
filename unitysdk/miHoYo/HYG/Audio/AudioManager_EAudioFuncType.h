#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioManager_EAudioFuncType_TypeDefinitionIndex = 15090;

	enum class AudioManager_EAudioFuncType : ::System::Int32
	{
		None = 0,
		Feet = 1,
		Spatial = 2,
		Ambience = 3,
		TerrainMap_Waterfall = 4,
		TerrainMap_Coast = 5,
		TypeTile = 6,
		Weather = 7,
		FollowPlayer = 8,
		ProximityDetector = 9,
		RoomRegionPropagator = 10,
	};
}

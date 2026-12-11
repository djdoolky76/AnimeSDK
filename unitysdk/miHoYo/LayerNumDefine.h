#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo
{
	inline static constexpr unsigned int LayerNumDefine_TypeDefinitionIndex = 16057;

	enum class LayerNumDefine : ::System::Int32
	{
		Default = 0,
		TransparentFX = 1,
		IgnoreRaycast = 2,
		Water = 4,
		UI = 5,
		BottomView = 6,
		ExclusionReflection = 7,
		Terrain = 8,
		Character = 9,
		NoObstacle = 10,
		SceneProp = 11,
		Trigger = 12,
		OccupyPos = 13,
		AirWallPushCamera = 14,
		InsectObstacle = 16,
		Wwise = 17,
		PBDLayer = 20,
		MiniatureScene = 21,
		MdbLayer = 25,
		Fracture = 26,
		AirWall = 27,
		NavmeshBorder = 28,
		TestChatRange = 29,
		DetailTerrainLayer = 30,
		EditingOnly = 31,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo
{
	inline static constexpr unsigned int LayerMaskDefine_TypeDefinitionIndex = 19235;

	enum class LayerMaskDefine : ::System::Int32
	{
		Default = 1,
		TransparentFX = 2,
		IgnoreRaycast = 4,
		InsectObstacle = 65536,
		Water = 16,
		UI = 32,
		BottomView = 64,
		ExclusionReflection = 128,
		Terrain = 256,
		Character = 512,
		NoObstacle = 1024,
		Sceneprop = 2048,
		Trigger = 4096,
		OccupyPos = 8192,
		AirWallPushCamera = 16384,
		Wwise = 131072,
		PBDLayer = 1048576,
		MiniatureScene = 2097152,
		MdbLayer = 33554432,
		Fracture = 67108864,
		AirWall = 134217728,
		NavmeshBorder = 268435456,
		TestChatRange = 536870912,
		DetailTerrainLayer = 1073741824,
		EditingOnly = -2147483648,
	};
}

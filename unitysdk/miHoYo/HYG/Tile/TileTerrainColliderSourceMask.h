#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileTerrainColliderSourceMask_TypeDefinitionIndex = 18491;

	enum class TileTerrainColliderSourceMask : ::System::Byte
	{
		None = 0,
		HeightMap = 1,
		All = 255,
	};
}

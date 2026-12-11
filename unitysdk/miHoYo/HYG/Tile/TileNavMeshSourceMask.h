#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileNavMeshSourceMask_TypeDefinitionIndex = 23743;

	enum class TileNavMeshSourceMask : ::System::Byte
	{
		None = 0,
		HeightMap = 1,
		Mesh = 2,
		All = 255,
	};
}

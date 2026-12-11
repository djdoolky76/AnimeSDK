#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int RenderLayer_TypeDefinitionIndex = 3934;

	enum class RenderLayer : ::System::UInt32
	{
		Tile = 1,
		Overlay = 4,
		Wireframe = 8,
		TileCornerType = 16,
		TileHole = 32,
		Decal = 128,
	};
}

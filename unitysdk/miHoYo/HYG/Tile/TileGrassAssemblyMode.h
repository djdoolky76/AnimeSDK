#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileGrassAssemblyMode_TypeDefinitionIndex = 498;

	enum class TileGrassAssemblyMode : ::System::Byte
	{
		None = 0,
		WriteRecords = 1,
		InjectRecords = 2,
	};
}

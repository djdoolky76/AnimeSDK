#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile::Core
{
	inline static constexpr unsigned int TileGridContractType_TypeDefinitionIndex = 24861;

	enum class TileGridContractType : ::System::Int32
	{
		SingleChunk = 0,
		MultiChunks = 1,
	};
}

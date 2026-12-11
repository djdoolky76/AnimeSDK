#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile::Core
{
	inline static constexpr unsigned int ChunkQuantity_TypeDefinitionIndex = 15738;

	enum class ChunkQuantity : ::System::Int32
	{
		Single = 0,
		Multiple = 1,
	};
}

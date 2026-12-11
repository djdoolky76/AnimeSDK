#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::LayerStreaming
{
	inline static constexpr unsigned int CellObjectType_TypeDefinitionIndex = 2022;

	enum class CellObjectType : ::System::Int32
	{
		Entity = 0,
		TileData = 1,
	};
}

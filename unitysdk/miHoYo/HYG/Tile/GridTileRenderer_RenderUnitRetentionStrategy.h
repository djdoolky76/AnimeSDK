#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int GridTileRenderer_RenderUnitRetentionStrategy_TypeDefinitionIndex = 8051;

	enum class GridTileRenderer_RenderUnitRetentionStrategy : ::System::Int32
	{
		ImmediateGenerate = 0,
		DeferredGenerate = 1,
		KeepIfExist = 2,
		Delete = 3,
	};
}

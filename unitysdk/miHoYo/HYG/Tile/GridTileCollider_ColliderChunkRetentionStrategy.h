#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int GridTileCollider_ColliderChunkRetentionStrategy_TypeDefinitionIndex = 7374;

	enum class GridTileCollider_ColliderChunkRetentionStrategy : ::System::Int32
	{
		ImmediateGenerate = 0,
		DeferredGenerate = 1,
		KeepIfExist = 2,
		Delete = 3,
	};
}

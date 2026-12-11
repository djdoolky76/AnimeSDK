#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int ProceduralBeachSlopeRenderer_PatchRetentionStrategy_TypeDefinitionIndex = 7290;

	enum class ProceduralBeachSlopeRenderer_PatchRetentionStrategy : ::System::Int32
	{
		ImmediateGenerate = 0,
		DeferredGenerate = 1,
		KeepIfExist = 2,
		Delete = 3,
	};
}

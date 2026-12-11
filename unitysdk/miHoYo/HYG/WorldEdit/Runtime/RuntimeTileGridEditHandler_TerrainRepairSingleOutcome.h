#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeTileGridEditHandler_TerrainRepairSingleOutcome_TypeDefinitionIndex = 17174;

	enum class RuntimeTileGridEditHandler_TerrainRepairSingleOutcome : ::System::Int32
	{
		Applied = 0,
		AlreadyLegal = 1,
		Failed = 2,
	};
}

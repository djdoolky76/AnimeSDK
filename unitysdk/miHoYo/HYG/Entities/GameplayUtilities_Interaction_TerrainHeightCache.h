#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Interaction_TerrainHeightCache_TypeDefinitionIndex = 22073;

	struct alignas(4) GameplayUtilities_Interaction_TerrainHeightCache
	{
		::System::Single Height; // 0x10
		::System::Single LastQueryTime; // 0x14
	};
}

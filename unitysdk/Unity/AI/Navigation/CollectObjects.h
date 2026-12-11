#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::AI::Navigation
{
	inline static constexpr unsigned int CollectObjects_TypeDefinitionIndex = 61297;

	enum class CollectObjects : ::System::Int32
	{
		All = 0,
		Volume = 1,
		Children = 2,
		MarkedWithModifier = 3,
		Custom = 4,
		TerrainOnly = 5,
	};
}

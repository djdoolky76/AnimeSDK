#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcHomeScoreCriteria_TypeDefinitionIndex = 31666;

	enum class NpcHomeScoreCriteria : ::System::Int32
	{
		None = 0,
		Rank = 1,
		Tag = 2,
		SupplementaryFurniture = 3,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcFilter_FilterOneofCase_TypeDefinitionIndex = 30851;

	enum class NpcFilter_FilterOneofCase : ::System::Int32
	{
		None = 0,
		ById = 1,
		ByFavor = 2,
		ByAvailability = 3,
		ByGrowthLevel = 4,
		ByResidence = 5,
		NeedNpcInSceneFilter = 6,
		ExcludeNpcIdList = 7,
	};
}

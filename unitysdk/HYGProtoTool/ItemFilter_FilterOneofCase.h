#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int ItemFilter_FilterOneofCase_TypeDefinitionIndex = 28898;

	enum class ItemFilter_FilterOneofCase : ::System::Int32
	{
		None = 0,
		ByType = 1,
		ById = 2,
		ByRank = 3,
		ByMuseumType = 4,
		ByFurnitureType = 5,
		ByIdTag = 6,
		ByNpcPreference = 7,
		ByStarLevel = 8,
		ByYieldCtx = 9,
		ByMuseumDonateStatus = 10,
		ByEntitySize = 11,
		ByRecipeMaterial = 12,
		ByIdTagNot = 13,
		BySetId = 14,
	};
}

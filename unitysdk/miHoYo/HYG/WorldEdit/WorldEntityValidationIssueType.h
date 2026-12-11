#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int WorldEntityValidationIssueType_TypeDefinitionIndex = 22059;

	enum class WorldEntityValidationIssueType : ::System::Int32
	{
		OccupancyConflict = 0,
		DuplicateGuid = 1,
		IdTypeLookupFailure = 2,
		EntitySizeChanged = 3,
		InvalidLocation = 4,
		OccupancyFootprintExceeded = 5,
		OccupancyConflictTruncated = 6,
		EntityCreationFailure = 7,
	};
}

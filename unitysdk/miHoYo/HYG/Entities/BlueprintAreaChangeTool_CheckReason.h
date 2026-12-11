#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BlueprintAreaChangeTool_CheckReason_TypeDefinitionIndex = 25077;

	enum class BlueprintAreaChangeTool_CheckReason : ::System::Int32
	{
		None = 0,
		CellError = 1,
		Overlap = 2,
		MinRange = 3,
		MaxRange = 4,
	};
}

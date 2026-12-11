#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BlueprintAreaSelectTool_CheckReason_TypeDefinitionIndex = 4749;

	enum class BlueprintAreaSelectTool_CheckReason : ::System::Int32
	{
		None = 0,
		EntityError = 1,
		CellError = 2,
		Overlap = 3,
		LoadLimitExceeded = 4,
	};
}

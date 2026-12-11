#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BuildingTaskState_TypeDefinitionIndex = 2817;

	enum class BuildingTaskState : ::System::Int32
	{
		Start = 0,
		Building = 1,
		PreviewMode = 2,
		Success = 3,
		Cancel = 4,
		Failed = 5,
	};
}

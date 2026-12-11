#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int EntityRepairState_TypeDefinitionIndex = 5168;

	enum class EntityRepairState : ::System::Int32
	{
		Idle = 0,
		ReportReady = 1,
		Saving = 2,
		WaitingForSync = 3,
		Unknown = 4,
		Completed = 5,
		Failed = 6,
		Cancelled = 7,
	};
}

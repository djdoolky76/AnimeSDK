#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RepairOutcome_TypeDefinitionIndex = 23202;

	enum class RepairOutcome : ::System::Int32
	{
		Repaired = 0,
		NothingToRepair = 1,
		Failed = 2,
		Unknown = 3,
		Cancelled = 4,
	};
}

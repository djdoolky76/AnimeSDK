#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int TerrainRepairState_TypeDefinitionIndex = 19449;

	enum class TerrainRepairState : ::System::Int32
	{
		Idle = 0,
		Scanning = 1,
		ReportReady = 2,
		Applying = 3,
		WaitingForServer = 4,
		Unknown = 5,
		Completed = 6,
		Failed = 7,
		Cancelled = 8,
	};
}

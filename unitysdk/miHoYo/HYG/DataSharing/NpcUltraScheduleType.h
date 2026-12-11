#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int NpcUltraScheduleType_TypeDefinitionIndex = 5663;

	enum class NpcUltraScheduleType : ::System::Int32
	{
		GoHome = 0,
		Sleep = 1,
	};
}

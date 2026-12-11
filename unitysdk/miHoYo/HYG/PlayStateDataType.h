#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlayStateDataType_TypeDefinitionIndex = 613;

	enum class PlayStateDataType : ::System::Int32
	{
		WorldIncidentLastTriggerTime = 1,
	};
}

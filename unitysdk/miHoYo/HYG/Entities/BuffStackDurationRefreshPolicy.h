#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BuffStackDurationRefreshPolicy_TypeDefinitionIndex = 25049;

	enum class BuffStackDurationRefreshPolicy : ::System::Byte
	{
		Refresh = 0,
		DoNotRefresh = 1,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldLockData
{
	inline static constexpr unsigned int WorldLockDataType_TypeDefinitionIndex = 8097;

	enum class WorldLockDataType : ::System::Int32
	{
		None = 0,
		Task = 1,
		Event = 2,
	};
}

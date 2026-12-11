#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcHangoutGameStatus_TypeDefinitionIndex = 27297;

	enum class NpcHangoutGameStatus : ::System::Int32
	{
		None = 0,
		Started = 1,
		Completed = 2,
		Suspended = 3,
		Failed = 4,
		ContestEnd = 5,
	};
}

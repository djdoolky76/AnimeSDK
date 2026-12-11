#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MemoryRefreshType_TypeDefinitionIndex = 9627;

	enum class MemoryRefreshType : ::System::Int32
	{
		None = 0,
		Daily = 1,
		Weekly = 2,
		PerMonth = 3,
	};
}

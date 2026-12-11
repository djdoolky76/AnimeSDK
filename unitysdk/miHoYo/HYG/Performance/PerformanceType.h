#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceType_TypeDefinitionIndex = 19033;

	enum class PerformanceType : ::System::Int32
	{
		None = 0,
		Normal = 1,
		Task = 2,
		External = 3,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int TrajectoryBufferDriver_SolveTiming_TypeDefinitionIndex = 24161;

	enum class TrajectoryBufferDriver_SolveTiming : ::System::Int32
	{
		LateUpdate = 0,
		Update = 1,
	};
}

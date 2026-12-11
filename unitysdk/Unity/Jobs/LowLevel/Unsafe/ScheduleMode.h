#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::Jobs::LowLevel::Unsafe
{
	inline static constexpr unsigned int ScheduleMode_TypeDefinitionIndex = 51997;

	enum class ScheduleMode : ::System::Int32
	{
		Run = 0,
		Batched = 1,
		Parallel = 1,
		Single = 2,
	};
}

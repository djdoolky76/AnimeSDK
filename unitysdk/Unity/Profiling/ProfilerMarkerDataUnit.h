#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::Profiling
{
	inline static constexpr unsigned int ProfilerMarkerDataUnit_TypeDefinitionIndex = 52731;

	enum class ProfilerMarkerDataUnit : ::System::Byte
	{
		Undefined = 0,
		TimeNanoseconds = 1,
		Bytes = 2,
		Count = 3,
		Percent = 4,
		FrequencyHz = 5,
		RawCount = 6,
	};
}

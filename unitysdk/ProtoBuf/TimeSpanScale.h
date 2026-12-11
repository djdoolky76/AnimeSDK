#pragma once
#include "unitysdk/unitysdk.h"

namespace ProtoBuf
{
	inline static constexpr unsigned int TimeSpanScale_TypeDefinitionIndex = 28591;

	enum class TimeSpanScale : ::System::Int32
	{
		Days = 0,
		Hours = 1,
		Minutes = 2,
		Seconds = 3,
		Milliseconds = 4,
		Ticks = 5,
		MinMax = 15,
	};
}

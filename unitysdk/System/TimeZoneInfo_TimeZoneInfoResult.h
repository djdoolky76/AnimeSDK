#pragma once
#include "unitysdk/unitysdk.h"

namespace System
{
	inline static constexpr unsigned int TimeZoneInfo_TimeZoneInfoResult_TypeDefinitionIndex = 42577;

	enum class TimeZoneInfo_TimeZoneInfoResult : ::System::Int32
	{
		Success = 0,
		TimeZoneNotFoundException = 1,
		InvalidTimeZoneException = 2,
		SecurityException = 3,
	};
}

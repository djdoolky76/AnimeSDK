#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime::Telemetry::Tracing
{
	inline static constexpr unsigned int SpanStatus_TypeDefinitionIndex = 41101;

	enum class SpanStatus : ::System::Int32
	{
		OK = 0,
		ERROR = 1,
		UNSET = 2,
	};
}

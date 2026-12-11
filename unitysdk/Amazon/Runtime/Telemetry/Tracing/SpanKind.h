#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime::Telemetry::Tracing
{
	inline static constexpr unsigned int SpanKind_TypeDefinitionIndex = 41523;

	enum class SpanKind : ::System::Int32
	{
		INTERNAL = 0,
		CLIENT = 1,
		SERVER = 2,
		PRODUCER = 3,
		CONSUMER = 4,
	};
}

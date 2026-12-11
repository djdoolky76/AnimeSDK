#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime::EventStreams
{
	inline static constexpr unsigned int EventStreamHeaderType_TypeDefinitionIndex = 41573;

	enum class EventStreamHeaderType : ::System::Byte
	{
		BoolTrue = 0,
		BoolFalse = 1,
		Byte = 2,
		Int16 = 3,
		Int32 = 4,
		Int64 = 5,
		ByteBuf = 6,
		String = 7,
		Timestamp = 8,
		UUID = 9,
	};
}

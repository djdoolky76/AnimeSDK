#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace Amazon::Runtime::EventStreams
{
	inline static constexpr unsigned int EventStreamExceptionReceivedArgs_1_TypeDefinitionIndex = 41140;

	template <typename T>
	class EventStreamExceptionReceivedArgs_1 : public ::System::EventArgs
	{
	public:
		T _EventStreamException_k__BackingField; // 0x0
	};
}

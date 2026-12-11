#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace Amazon::Runtime::EventStreams
{
	inline static constexpr unsigned int EventStreamEventReceivedArgs_1_TypeDefinitionIndex = 41642;

	template <typename T>
	class EventStreamEventReceivedArgs_1 : public ::System::EventArgs
	{
	public:
		T _EventStreamEvent_k__BackingField; // 0x0
	};
}

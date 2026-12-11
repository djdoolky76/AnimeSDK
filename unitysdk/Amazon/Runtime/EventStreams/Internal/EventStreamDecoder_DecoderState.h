#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime::EventStreams::Internal
{
	inline static constexpr unsigned int EventStreamDecoder_DecoderState_TypeDefinitionIndex = 41320;

	enum class EventStreamDecoder_DecoderState : ::System::Int32
	{
		Start = 0,
		ReadPrelude = 1,
		ProcessPrelude = 2,
		ReadMessage = 3,
		Error = 4,
	};
}

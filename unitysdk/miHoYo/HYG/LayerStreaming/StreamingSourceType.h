#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::LayerStreaming
{
	inline static constexpr unsigned int StreamingSourceType_TypeDefinitionIndex = 10246;

	enum class StreamingSourceType : ::System::Int32
	{
		MainPlayer = 0,
		OtherPlayer = 1,
		NPC = 2,
		Room = 3,
		Virtual = 4,
		Debug = 5,
	};
}

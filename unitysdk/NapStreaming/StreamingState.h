#pragma once
#include "unitysdk/unitysdk.h"

namespace NapStreaming
{
	inline static constexpr unsigned int StreamingState_TypeDefinitionIndex = 55724;

	enum class StreamingState : ::System::Int32
	{
		UNLOAD_CULLED = 11,
		INITED = 0,
		LOADING_OBJECT = 30,
		UNLOAD_DISTANCE = 10,
		LOADING_HLOD = 20,
		HLOD = 21,
		UNLOAD_LAYER = 12,
		OBJECT = 31,
	};
}

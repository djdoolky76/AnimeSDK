#pragma once
#include "unitysdk/unitysdk.h"

namespace NapStreaming
{
	inline static constexpr unsigned int StreamingCommandFlag_TypeDefinitionIndex = 62013;

	enum class StreamingCommandFlag : ::System::Int32
	{
		LOAD_HLOD = 1,
		UNLOAD_ALL = 4,
		LOAD_OBJECT = 0,
		UNLOAD_OBJECT = 2,
		UNLOAD_HLOD = 3,
	};
}

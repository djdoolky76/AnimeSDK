#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation::Coroutine
{
	inline static constexpr unsigned int Segment_TypeDefinitionIndex = 8094;

	enum class Segment : ::System::Int32
	{
		SlowUpdate = 3,
		LateUpdate = 2,
		Update = 0,
		FixedUpdate = 1,
		Invalid = -1,
	};
}

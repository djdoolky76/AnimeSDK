#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MemoryValueType_TypeDefinitionIndex = 20697;

	enum class MemoryValueType : ::System::Int32
	{
		Bool = 0,
		Int = 1,
		Float = 2,
		ULong = 3,
		UInt = 4,
		Invalid = 404,
	};
}

#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MemoryMapKeyType_TypeDefinitionIndex = 20156;

	enum class MemoryMapKeyType : ::System::Int32
	{
		Invalid = 0,
		Int = 1,
		ULong = 3,
		UInt = 4,
	};
}

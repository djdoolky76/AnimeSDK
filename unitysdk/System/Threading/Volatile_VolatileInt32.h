#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Threading
{
	inline static constexpr unsigned int Volatile_VolatileInt32_TypeDefinitionIndex = 43482;

	struct alignas(4) Volatile_VolatileInt32
	{
		::System::Int32 Value; // 0x10
	};
}

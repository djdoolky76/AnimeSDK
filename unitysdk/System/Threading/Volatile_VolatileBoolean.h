#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Threading
{
	inline static constexpr unsigned int Volatile_VolatileBoolean_TypeDefinitionIndex = 43481;

	struct alignas(4) Volatile_VolatileBoolean
	{
		::System::Boolean Value; // 0x10
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Unity::Mathematics
{
	inline static constexpr unsigned int math_LongDoubleUnion_TypeDefinitionIndex = 60521;

	struct alignas(4) math_LongDoubleUnion
	{
		::System::Int64 longValue; // 0x10
		::System::Double doubleValue; // 0x10
	};
}

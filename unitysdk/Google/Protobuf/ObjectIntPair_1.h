#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Google::Protobuf
{
	inline static constexpr unsigned int ObjectIntPair_1_TypeDefinitionIndex = 56141;

	template <typename T>
	struct alignas(8) ObjectIntPair_1
	{
		::System::Int32 number; // 0x0
		T obj; // 0x0
	};
}

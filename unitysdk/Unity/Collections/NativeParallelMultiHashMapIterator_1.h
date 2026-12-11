#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeParallelMultiHashMapIterator_1_TypeDefinitionIndex = 59446;

	template <typename T>
	struct alignas(8) NativeParallelMultiHashMapIterator_1
	{
		T key; // 0x0
		::System::Int32 NextEntryIndex; // 0x0
		::System::Int32 EntryIndex; // 0x0
	};
}

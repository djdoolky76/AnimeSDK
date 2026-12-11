#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeParallelMultiHashMapIterator_1.h"
#include "unitysdk/Unity/Collections/NativeParallelMultiHashMap_2.h"

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeParallelMultiHashMap_2_Enumerator_TypeDefinitionIndex = 59410;

	template <typename T1, typename T2>
	struct alignas(8) NativeParallelMultiHashMap_2_Enumerator
	{
		::Unity::Collections::NativeParallelMultiHashMap_2<T1, T2> hashmap; // 0x0
		T2 key; // 0x0
		::System::Byte isFirst; // 0x0
		T2 value; // 0x0
		::Unity::Collections::NativeParallelMultiHashMapIterator_1<T1> iterator; // 0x0
	};
}

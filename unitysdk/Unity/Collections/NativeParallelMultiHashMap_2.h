#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/LowLevel/Unsafe/UnsafeParallelMultiHashMap_2.h"

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeParallelMultiHashMap_2_TypeDefinitionIndex = 59411;

	template <typename T1, typename T2>
	struct alignas(8) NativeParallelMultiHashMap_2
	{
		::Unity::Collections::LowLevel::Unsafe::UnsafeParallelMultiHashMap_2<T1, T2> m_MultiHashMapData; // 0x0
	};
}

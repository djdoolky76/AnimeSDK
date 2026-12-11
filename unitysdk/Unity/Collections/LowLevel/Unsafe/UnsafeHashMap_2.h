#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/LowLevel/Unsafe/HashMapHelper_1.h"

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int UnsafeHashMap_2_TypeDefinitionIndex = 59356;

	template <typename T1, typename T2>
	struct alignas(8) UnsafeHashMap_2
	{
		::Unity::Collections::LowLevel::Unsafe::HashMapHelper_1<T1> m_Data; // 0x0
	};
}

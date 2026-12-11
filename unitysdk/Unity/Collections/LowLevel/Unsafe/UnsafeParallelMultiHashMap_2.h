#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int UnsafeParallelMultiHashMap_2_TypeDefinitionIndex = 59367;

	template <typename T1, typename T2>
	struct alignas(8) UnsafeParallelMultiHashMap_2
	{
		::PVOID m_Buffer; // 0x0
		::Unity::Collections::AllocatorManager_AllocatorHandle m_AllocatorLabel; // 0x0
	};
}

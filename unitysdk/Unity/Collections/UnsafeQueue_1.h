#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"

namespace Unity::Collections
{
	inline static constexpr unsigned int UnsafeQueue_1_TypeDefinitionIndex = 59475;

	template <typename T>
	struct alignas(8) UnsafeQueue_1
	{
		::PVOID m_Buffer; // 0x0
		::PVOID m_QueuePool; // 0x0
		::Unity::Collections::AllocatorManager_AllocatorHandle m_AllocatorLabel; // 0x0
	};
}

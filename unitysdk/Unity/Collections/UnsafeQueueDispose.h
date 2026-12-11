#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"

#define UNITY_COLLECTIONS_UNSAFEQUEUEDISPOSE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B35380)

namespace Unity::Collections
{
	inline static constexpr unsigned int UnsafeQueueDispose_TypeDefinitionIndex = 59360;

	struct alignas(8) UnsafeQueueDispose
	{
		::PVOID m_Buffer; // 0x10
		::PVOID m_QueuePool; // 0x18
		::Unity::Collections::AllocatorManager_AllocatorHandle m_AllocatorLabel; // 0x20

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNSAFEQUEUEDISPOSE_DISPOSE_OFFSET))(this);
		}
	};
}

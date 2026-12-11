#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int UnsafeRingQueue_1_TypeDefinitionIndex = 59471;

	template <typename T>
	struct alignas(8) UnsafeRingQueue_1
	{
		::PVOID Ptr; // 0x0
		::Unity::Collections::AllocatorManager_AllocatorHandle Allocator; // 0x0
		::System::Int32 m_Capacity; // 0x0
		::System::Int32 m_Filled; // 0x0
		::System::Int32 m_Write; // 0x0
		::System::Int32 m_Read; // 0x0
	};
}

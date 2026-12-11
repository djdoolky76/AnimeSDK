#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int UnsafeList_1_TypeDefinitionIndex = 59478;

	template <typename T>
	struct alignas(8) UnsafeList_1
	{
		::PVOID Ptr; // 0x0
		::System::Int32 m_length; // 0x0
		::System::Int32 m_capacity; // 0x0
		::Unity::Collections::AllocatorManager_AllocatorHandle Allocator; // 0x0
		::System::Int32 padding; // 0x0
	};
}

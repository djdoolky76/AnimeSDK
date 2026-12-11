#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int UntypedUnsafeList_TypeDefinitionIndex = 59491;

	struct alignas(8) UntypedUnsafeList
	{
		::PVOID Ptr; // 0x10
		::System::Int32 m_length; // 0x18
		::System::Int32 m_capacity; // 0x1C
		::Unity::Collections::AllocatorManager_AllocatorHandle Allocator; // 0x20
		::System::Int32 padding; // 0x24
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int HashMapHelper_1_TypeDefinitionIndex = 59495;

	template <typename T>
	struct alignas(8) HashMapHelper_1
	{
		::PVOID Ptr; // 0x0
		::PVOID Keys; // 0x0
		::PVOID Next; // 0x0
		::PVOID Buckets; // 0x0
		::System::Int32 Count; // 0x0
		::System::Int32 Capacity; // 0x0
		::System::Int32 Log2MinGrowth; // 0x0
		::System::Int32 BucketCapacity; // 0x0
		::System::Int32 AllocatedIndex; // 0x0
		::System::Int32 FirstFreeIdx; // 0x0
		::System::Int32 SizeOfTValue; // 0x0
		::Unity::Collections::AllocatorManager_AllocatorHandle Allocator; // 0x0
	};
}

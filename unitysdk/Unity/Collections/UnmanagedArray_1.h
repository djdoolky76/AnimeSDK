#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"

namespace Unity::Collections
{
	inline static constexpr unsigned int UnmanagedArray_1_TypeDefinitionIndex = 59466;

	template <typename T>
	struct alignas(4) UnmanagedArray_1
	{
		::System::IntPtr m_pointer; // 0x0
		::System::Int32 m_length; // 0x0
		::Unity::Collections::AllocatorManager_AllocatorHandle m_allocator; // 0x0
	};
}

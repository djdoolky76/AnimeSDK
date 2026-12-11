#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"

namespace Unity::Collections
{
	inline static constexpr unsigned int ArrayOfArrays_1_TypeDefinitionIndex = 59489;

	template <typename T>
	struct alignas(8) ArrayOfArrays_1
	{
		::Unity::Collections::AllocatorManager_AllocatorHandle m_backingAllocatorHandle; // 0x0
		::System::Int32 m_lengthInElements; // 0x0
		::System::Int32 m_capacityInElements; // 0x0
		::System::Int32 m_log2BlockSizeInElements; // 0x0
		::System::Int32 m_blocks; // 0x0
		::PVOID m_block; // 0x0
	};
}

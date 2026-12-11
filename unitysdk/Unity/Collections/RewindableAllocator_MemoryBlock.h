#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/RewindableAllocator_Union.h"

#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_MEMORYBLOCK_CONTAINS_OFFSET UNITYSDK_OFFSET(0x14B3EF90)
#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_MEMORYBLOCK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B3F1D0)
#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_MEMORYBLOCK_REWIND_OFFSET UNITYSDK_OFFSET(0x14B3F200)
#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_MEMORYBLOCK__CTOR_OFFSET UNITYSDK_OFFSET(0x14B3EF50)

namespace Unity::Collections
{
	inline static constexpr unsigned int RewindableAllocator_MemoryBlock_TypeDefinitionIndex = 59457;

	struct alignas(8) RewindableAllocator_MemoryBlock
	{
		::PVOID m_pointer; // 0x10
		::System::Int64 m_bytes; // 0x18
		::Unity::Collections::RewindableAllocator_Union m_union; // 0x20

		::System::Void _ctor(::System::Int64 E3FEC88589E9A39C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_MEMORYBLOCK__CTOR_OFFSET))(this, E3FEC88589E9A39C);
		}

		::System::Void Rewind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_MEMORYBLOCK_REWIND_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_MEMORYBLOCK_DISPOSE_OFFSET))(this);
		}

		::System::Boolean Contains(::System::IntPtr B1A3E144B1059284)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_MEMORYBLOCK_CONTAINS_OFFSET))(this, B1A3E144B1059284);
		}
	};
}

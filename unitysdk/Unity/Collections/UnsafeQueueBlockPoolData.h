#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITY_COLLECTIONS_UNSAFEQUEUEBLOCKPOOLDATA_ALLOCATEBLOCK_OFFSET UNITYSDK_OFFSET(0x14B36850)
#define UNITY_COLLECTIONS_UNSAFEQUEUEBLOCKPOOLDATA_FREEBLOCK_OFFSET UNITYSDK_OFFSET(0x14B367C0)

namespace Unity::Collections
{
	inline static constexpr unsigned int UnsafeQueueBlockPoolData_TypeDefinitionIndex = 59370;

	struct alignas(4) UnsafeQueueBlockPoolData
	{
		::System::IntPtr m_FirstBlock; // 0x10
		::System::Int32 m_NumBlocks; // 0x18
		::System::Int32 m_MaxBlocks; // 0x1C
		::System::Int32 m_AllocLock; // 0x20

		::System::Void FreeBlock(::PVOID F4CE6AF6A840A203)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNSAFEQUEUEBLOCKPOOLDATA_FREEBLOCK_OFFSET))(this, F4CE6AF6A840A203);
		}

		::PVOID AllocateBlock()
		{
			return ((::PVOID(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNSAFEQUEUEBLOCKPOOLDATA_ALLOCATEBLOCK_OFFSET))(this);
		}
	};
}

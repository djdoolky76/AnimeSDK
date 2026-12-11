#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"
#include "unitysdk/Unity/Collections/AllocatorManager_Block.h"

#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFESTREAMBLOCKDATA_FREE_OFFSET UNITYSDK_OFFSET(0x14B355E0)

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int UnsafeStreamBlockData_TypeDefinitionIndex = 59363;

	struct alignas(8) UnsafeStreamBlockData
	{
		::Unity::Collections::AllocatorManager_AllocatorHandle Allocator; // 0x10
		::System::Byte _padding0[0x4];
		::PVOID Blocks; // 0x18
		::System::Int32 BlockCount; // 0x20
		::System::Byte _padding1[0x4];
		::Unity::Collections::AllocatorManager_Block Ranges; // 0x28
		::System::Int32 RangeCount; // 0x48

		::System::Void Free(::PVOID E2316CAF76C9ABAC)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFESTREAMBLOCKDATA_FREE_OFFSET))(this, E2316CAF76C9ABAC);
		}
	};
}

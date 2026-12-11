#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"

#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEPARALLELHASHMAPDISPOSEJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14B3A350)

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int UnsafeParallelHashMapDisposeJob_TypeDefinitionIndex = 59408;

	struct alignas(8) UnsafeParallelHashMapDisposeJob
	{
		::PVOID Data; // 0x10
		::Unity::Collections::AllocatorManager_AllocatorHandle Allocator; // 0x18

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEPARALLELHASHMAPDISPOSEJOB_EXECUTE_OFFSET))(this);
		}
	};
}

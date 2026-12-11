#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/LowLevel/Unsafe/UnsafeParallelHashMapDataDispose.h"

#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEPARALLELHASHMAPDATADISPOSEJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14B414C0)

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int UnsafeParallelHashMapDataDisposeJob_TypeDefinitionIndex = 59506;

	struct alignas(4) UnsafeParallelHashMapDataDisposeJob
	{
		::Unity::Collections::LowLevel::Unsafe::UnsafeParallelHashMapDataDispose Data; // 0x10

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEPARALLELHASHMAPDATADISPOSEJOB_EXECUTE_OFFSET))(this);
		}
	};
}
